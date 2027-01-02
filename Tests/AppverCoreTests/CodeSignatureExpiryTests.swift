import Foundation
import Testing
@testable import AppverCore

@Suite("Code signature leaf-certificate expiry")
struct CodeSignatureExpiryTests {
    private let notBefore = Date(timeIntervalSince1970: 1_700_000_000)
    private let notAfter = Date(timeIntervalSince1970: 1_800_000_000)
    private let inside = Date(timeIntervalSince1970: 1_750_000_000)

    private func info(notBefore: Date? = nil, notAfter: Date? = nil) -> CodeSignatureInfo {
        CodeSignatureInfo(
            leafCertificateNotBefore: notBefore,
            leafCertificateNotAfter: notAfter)
    }

    @Test("expired leaf: asOf past notAfter")
    func expiredLeaf() {
        #expect(info(notBefore: notBefore, notAfter: notAfter)
            .isLeafCertificateExpired(asOf: notAfter.addingTimeInterval(1)))
    }

    @Test("future notAfter: not expired")
    func futureNotAfter() {
        #expect(!info(notBefore: notBefore, notAfter: notAfter)
            .isLeafCertificateExpired(asOf: inside))
    }

    @Test("at exactly notAfter: not expired (strictly greater)")
    func atNotAfter() {
        #expect(!info(notAfter: notAfter).isLeafCertificateExpired(asOf: notAfter))
    }

    @Test("nil dates: not expired and not not-yet-valid")
    func nilDates() {
        let info = info()
        #expect(!info.isLeafCertificateExpired(asOf: inside))
        #expect(!info.isLeafCertificateNotYetValid(asOf: inside))
    }

    @Test("notYetValid: asOf before notBefore; false inside the window")
    func notYetValid() {
        #expect(info(notBefore: notBefore, notAfter: notAfter)
            .isLeafCertificateNotYetValid(asOf: notBefore.addingTimeInterval(-1)))
        #expect(!info(notBefore: notBefore, notAfter: notAfter)
            .isLeafCertificateNotYetValid(asOf: inside))
    }

    @Test("expiryStatus covers valid, expired, notYetValid, unknown")
    func expiryStatusCases() {
        let window = info(notBefore: notBefore, notAfter: notAfter)
        #expect(CodeSignatureVerifier.expiryStatus(window, asOf: inside) == .valid)
        #expect(CodeSignatureVerifier.expiryStatus(window, asOf: notAfter.addingTimeInterval(1)) == .expired)
        #expect(CodeSignatureVerifier.expiryStatus(window, asOf: notBefore.addingTimeInterval(-1)) == .notYetValid)
        #expect(CodeSignatureVerifier.expiryStatus(info(), asOf: inside) == .unknown)
    }
}
