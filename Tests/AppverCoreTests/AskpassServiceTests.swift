import Testing
import Foundation
@testable import AppverCore

@Suite struct AskpassServiceTests {

    @Test func beginBatchCachesPasswordAndEndBatchClears() async {
        let service = AskpassService()
        let batch = await service.beginBatch(promptForPassword: { "correct horse" })
        #expect(batch?.password == "correct horse")
        #expect(await service.passwordForCurrentBatch() == "correct horse")
        await service.endBatch()
        #expect(await service.passwordForCurrentBatch() == nil)
    }

    @Test func dismissedPromptStartsNoBatch() async {
        let service = AskpassService()
        let batch = await service.beginBatch(promptForPassword: { nil })
        #expect(batch == nil)
        #expect(await service.passwordForCurrentBatch() == nil)
    }

    @Test func emptyPasswordStartsNoBatch() async {
        let service = AskpassService()
        let batch = await service.beginBatch(promptForPassword: { "" })
        #expect(batch == nil)
        #expect(await service.passwordForCurrentBatch() == nil)
    }

    @Test func newBatchInvalidatesPreviousGeneration() async {
        let service = AskpassService()
        let first = await service.beginBatch(promptForPassword: { "first" })
        let second = await service.beginBatch(promptForPassword: { "second" })
        #expect(first?.generation != second?.generation)
        #expect(await service.passwordForCurrentBatch() == "second")
    }

    @Test func sudoEnvironmentOnlyInsideActiveBatch() async {
        let service = AskpassService()
        #expect(await service.sudoEnvironment(base: ["PATH": "/usr/bin"])["SUDO_ASKPASS"] == nil)
        _ = await service.beginBatch(promptForPassword: { "pw" })
        let env = await service.sudoEnvironment(base: ["PATH": "/usr/bin"])
        #expect(env["SUDO_ASKPASS"] == "/bin/sh")
        #expect(env["PATH"] == "/usr/bin")
        await service.endBatch()
        #expect(await service.sudoEnvironment(base: ["PATH": "/usr/bin"])["SUDO_ASKPASS"] == nil)
    }

    @Test func askpassScriptNeverContainsPassword() {
        let batch = AskpassService.Batch(generation: 1, password: "supersecret")
        let script = AskpassService.askpassScript(for: batch)
        #expect(!script.contains("supersecret"))
        #expect(script.contains("APPVER_ASKPASS_PASSWORD"))
    }
}
