import Foundation

/// Live `HelperSignatureProbe` backed by `/usr/bin/codesign -dv` —
/// the missing seam the activation gate deliberately ships without.
/// Runs the probe through the same injected process-runner shape as
/// `SecInspector` (no writes, no privilege, read-only signature facts).
///
/// Classification (fail-closed):
/// - `Authority=Developer ID Application: …` + `TeamIdentifier` → `.developerID`
/// - `Authority=Apple Development: …` → `.development`
/// - `Authority=Apple Distribution: …` → `.distribution`
/// - No Authority line and exit 0 (linker-signed) → `.adHoc`
/// - Non-zero exit or unreadable output → `.absent`
/// - Anything else → `.unrecognized`
/// A classification without a team identifier stays `.developerID` in kind
/// but the gate's `isDeveloperID` requires both, so it still refuses.
public struct LiveSignatureProbe: Sendable {
    public typealias Invoke = @Sendable (
        _ launchPath: String,
        _ arguments: [String]
    ) async -> (exitStatus: Int32, combined: String)

    private let invoke: Invoke

    public init(invoke: @escaping Invoke) {
        self.invoke = invoke
    }

    public static func live() -> LiveSignatureProbe {
        LiveSignatureProbe { launchPath, arguments in
            await Self.run(launchPath: launchPath, arguments: arguments)
        }
    }

    private static func run(launchPath: String, arguments: [String]) async -> (exitStatus: Int32, combined: String) {
        await withCheckedContinuation { continuation in
            DispatchQueue.global(qos: .userInitiated).async {
                let process = Process()
                process.executableURL = URL(fileURLWithPath: launchPath)
                process.arguments = arguments
                let outPipe = Pipe()
                let errPipe = Pipe()
                process.standardOutput = outPipe
                process.standardError = errPipe
                do {
                    try process.run()
                    process.waitUntilExit()
                    let out = String(
                        data: outPipe.fileHandleForReading.readDataToEndOfFile(),
                        encoding: .utf8) ?? ""
                    let err = String(
                        data: errPipe.fileHandleForReading.readDataToEndOfFile(),
                        encoding: .utf8) ?? ""
                    continuation.resume(returning: (process.terminationStatus, out + err))
                } catch {
                    continuation.resume(returning: (-1, String(describing: error)))
                }
            }
        }
    }

    /// Pure parse of `codesign -dv` combined output into gate facts.
    /// Testable without spawning codesign.
    public static func facts(from codesignOutput: String, exitStatus: Int32) -> HelperSignatureFacts {
        guard exitStatus == 0 else {
            return HelperSignatureFacts(
                certificateKind: .absent,
                probeNote: "codesign exited \(exitStatus)")
        }
        var kind: HelperCertificateKind = .adHoc
        var team: String?
        var authority: String?
        for line in codesignOutput.split(separator: "\n") {
            if line.hasPrefix("Authority=") {
                let value = String(line.dropFirst("Authority=".count))
                authority = value
                if value.hasPrefix("Developer ID Application:") {
                    kind = .developerID
                } else if value.hasPrefix("Apple Development:") {
                    kind = .development
                } else if value.hasPrefix("Apple Distribution:") {
                    kind = .distribution
                } else {
                    kind = .unrecognized
                }
            } else if line.hasPrefix("TeamIdentifier=") {
                let value = String(line.dropFirst("TeamIdentifier=".count))
                    .trimmingCharacters(in: .whitespaces)
                team = value.isEmpty ? nil : value
            }
        }
        return HelperSignatureFacts(
            certificateKind: kind,
            teamIdentifier: team,
            authoritySummary: authority)
    }
}

public extension HelperSignatureProbe {
    /// Live probe adapter: runs `codesign -dv <path>` and classifies the
    /// output with `LiveSignatureProbe.facts`.
    static func live() -> HelperSignatureProbe {
        HelperSignatureProbe { path in
            let result = await LiveSignatureProbe.live().invokeProbe(path: path)
            return result
        }
    }
}

private extension LiveSignatureProbe {
    func invokeProbe(path: String) async -> HelperSignatureFacts {
        let result = await invoke("/usr/bin/codesign", ["-dv", path])
        return Self.facts(from: result.combined, exitStatus: result.exitStatus)
    }
}
