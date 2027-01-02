import Foundation

/// One product entry from an Apple software-update catalog
/// (swscan.apple.com / gdmf.apple.com plist). Pure value type: parsing
/// never throws and malformed entries are skipped.
public struct CatalogProduct: Sendable, Equatable, Hashable {
    public var id: String
    public var title: String
    public var version: String?
    public var size: Int64?
    public var recommended: Bool
    public var releaseNotesURL: URL?
    public var url: URL?

    public init(
        id: String,
        title: String,
        version: String? = nil,
        size: Int64? = nil,
        recommended: Bool = false,
        releaseNotesURL: URL? = nil,
        url: URL? = nil
    ) {
        self.id = id
        self.title = title
        self.version = version
        self.size = size
        self.recommended = recommended
        self.releaseNotesURL = releaseNotesURL
        self.url = url
    }
}

/// Pure parser for Apple software-update catalog plists.
///
/// Enriches `SystemUpdateService` output only through
/// `toSystemUpdateEntry`, which keeps installs staged as owner-run
/// `sudo softwareupdate` commands (`canExecuteInApp == false`).
public enum SoftwareUpdateCatalog {
    public static func parse(_ data: Data) -> [CatalogProduct] {
        guard let plist = try? PropertyListSerialization.propertyList(
            from: data, options: [], format: nil
        ) else { return [] }
        let products: [Any]
        if let dict = plist as? [String: Any] {
            guard let array = dict["Products"] as? [Any] ?? dict["products"] as? [Any] else {
                return []
            }
            products = array
        } else if let array = plist as? [Any] {
            products = array
        } else {
            return []
        }
        return products.compactMap(product(from:))
    }

    public static func toSystemUpdateEntry(
        _ product: CatalogProduct,
        currentMacOS: String?
    ) -> SystemUpdateEntry {
        SystemUpdateEntry(
            id: "macos|" + product.id,
            kind: .macOS,
            label: product.title,
            title: product.title,
            installedVersion: currentMacOS,
            version: product.version,
            size: product.size.map { String($0) },
            recommended: product.recommended,
            installCommand: "sudo softwareupdate -i " + shellQuoted(product.title),
            canExecuteInApp: false,
            source: "Apple catalog")
    }

    // MARK: - Parsing helpers

    private static func product(from raw: Any) -> CatalogProduct? {
        guard let dict = raw as? [String: Any],
              let id = nonEmpty(dict["identifier"] as? String) else { return nil }
        let title = nonEmpty(dict["displayName"] as? String) ?? id
        return CatalogProduct(
            id: id,
            title: title,
            version: nonEmpty(dict["version"] as? String),
            size: size(from: dict),
            recommended: bool(dict["Recommended"]),
            releaseNotesURL: httpsURL(dict["releaseNotesURL"]),
            url: httpsURL(
                dict["URL"] ?? dict["url"] ?? dict["downloadURL"] ?? dict["packageURL"]))
    }

    private static func nonEmpty(_ value: String?) -> String? {
        guard let value, !value.trimmingCharacters(in: .whitespacesAndNewlines).isEmpty else {
            return nil
        }
        return value
    }

    private static func size(from dict: [String: Any]) -> Int64? {
        if let number = dict["size"] as? NSNumber {
            return number.int64Value
        }
        if let text = dict["size"] as? String {
            return Int64(text)
        }
        return nil
    }

    private static func bool(_ value: Any?) -> Bool {
        (value as? Bool) ?? (value as? NSNumber)?.boolValue ?? false
    }

    private static func httpsURL(_ value: Any?) -> URL? {
        guard let text = value as? String,
              let url = URL(string: text),
              url.scheme?.lowercased() == "https" else { return nil }
        return url
    }

    private static func shellQuoted(_ value: String) -> String {
        "\"" + value
            .replacingOccurrences(of: "\\", with: "\\\\")
            .replacingOccurrences(of: "\"", with: "\\\"") + "\""
    }
}
