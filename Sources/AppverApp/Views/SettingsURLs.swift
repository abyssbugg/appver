import Foundation

/// External URLs used by the settings/about surfaces. Built once, without
/// force-unwrapping: the literals are fixed https URLs, and the fallback is a
/// harmless local URL that never appears as a link destination in practice.
enum SettingsURLs {
    private static func url(_ string: String) -> URL {
        URL(string: string) ?? URL(fileURLWithPath: "/")
    }

    static let repo = url("https://github.com/abyssbugg/appver")
    static let readme = url("https://github.com/abyssbugg/appver/blob/main/README.md")
    static let issues = url("https://github.com/abyssbugg/appver/issues")
    static let releases = url("https://github.com/abyssbugg/appver/releases")
    static let brew = url("https://brew.sh")
    static let sparkle = url("https://sparkle-project.org")
}
