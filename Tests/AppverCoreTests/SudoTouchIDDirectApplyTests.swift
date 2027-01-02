import Testing
import Foundation
@testable import AppverCore

@Suite struct SudoTouchIDDirectApplyTests {

    private func tempDir(_ name: String) -> URL {
        let url = FileManager.default.temporaryDirectory
            .appendingPathComponent("appver-sudo-" + name + "-" + UUID().uuidString, isDirectory: true)
        try? FileManager.default.createDirectory(at: url, withIntermediateDirectories: true)
        return url
    }

    @Test func sudoTouchIDDirectApplyRequiresConfirmation() async {
        let dir = tempDir("sudo-direct")
        let service = SudoTouchIDService(path: dir.appendingPathComponent("sudo_local").path)
        let ran = LockedBox(false)
        let result = await service.applyDirect(enable: true, confirmed: false) { _ in
            _ = ran.with { $0 = true }
            return nil
        }
        guard case .failed(let reason) = result else {
            Issue.record("expected .failed without confirmation, got \(result)")
            return
        }
        #expect(reason.contains("not confirmed"))
        #expect(!ran.with { $0 })
    }

    @Test func sudoTouchIDDirectApplyRunsScriptWhenConfirmed() async {
        let dir = tempDir("sudo-direct-run")
        let service = SudoTouchIDService(path: dir.appendingPathComponent("sudo_local").path)
        let captured = LockedBox<String?>(nil)
        let result = await service.applyDirect(enable: true, confirmed: true) { command in
            _ = captured.with { $0 = command }
            return nil
        }
        #expect(result == .applied(enable: true))
        #expect(captured.with { $0 }?.hasPrefix("sudo sh -c ") == true)
        #expect(captured.with { $0 }?.contains("pam_tid.so") == true)
    }

    @Test func sudoTouchIDDirectApplyAlreadyEnabledShortCircuits() async {
        let dir = tempDir("sudo-direct-idem")
        let path = dir.appendingPathComponent("sudo_local").path
        try? "auth       sufficient     pam_tid.so\n".write(toFile: path, atomically: true, encoding: .utf8)
        let service = SudoTouchIDService(path: path)
        let result = await service.applyDirect(enable: true, confirmed: true) { _ in
            Issue.record("runner must not run when already enabled")
            return nil
        }
        #expect(result == .alreadyInDesiredState(enable: true))
    }

    @Test func sudoTouchIDEnableScriptBacksUpFirst() {
        #expect(SudoTouchIDService.enableScript.contains(".appver-bak"))
        #expect(SudoTouchIDService.enableScript.contains("grep -q"))
        #expect(SudoTouchIDService.disableScript.contains("pam_tid"))
    }
}
