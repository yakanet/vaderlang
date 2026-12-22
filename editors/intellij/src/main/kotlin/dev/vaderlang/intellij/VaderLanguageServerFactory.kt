package dev.vaderlang.intellij

import com.intellij.openapi.project.Project
import com.intellij.openapi.vfs.VirtualFile
import com.intellij.psi.PsiFile
import com.redhat.devtools.lsp4ij.LanguageServerFactory
import com.redhat.devtools.lsp4ij.client.features.LSPClientFeatures
import com.redhat.devtools.lsp4ij.client.features.LSPFormattingFeature
import com.redhat.devtools.lsp4ij.client.features.LSPWorkspaceSymbolFeature
import com.redhat.devtools.lsp4ij.server.OSProcessStreamConnectionProvider
import com.redhat.devtools.lsp4ij.server.StreamConnectionProvider

// Wires the Vader Language Server into LSP4IJ. LSP4IJ takes care of the
// JSON-RPC plumbing, lifecycle, PSI integration (goto-def with the
// Ctrl-hover underline preview, find-usages, …): we only have to tell
// it how to spawn the server process.
//
// The binary path is read from `VaderSettings` (Settings → Tools →
// Vader) and falls back to `vader` from `$PATH` when not set.
internal class VaderLanguageServerFactory : LanguageServerFactory {
    override fun createConnectionProvider(project: Project): StreamConnectionProvider =
        VaderConnectionProvider(project)

    override fun createClientFeatures(): LSPClientFeatures =
        VaderClientFeatures()
            .setFormattingFeature(VaderFormattingFeature())
            // Without this, semantic tokens have no colour key in IntelliJ and
            // land on the default foreground, see `VaderSemanticTokensFeature`.
            .setSemanticTokensFeature(VaderSemanticTokensFeature())
            .setWorkspaceSymbolFeature(VaderWorkspaceSymbolFeature())
}

// Without a binary there is no server to start: the plugin says so itself, with the
// way to the settings (`VaderServerService`).
private class VaderClientFeatures : LSPClientFeatures() {
    override fun isEnabled(file: VirtualFile): Boolean =
        VaderServerService.getInstance(project).hasBinary() && super.isEnabled(file)
}

// LSP4IJ asks a server for the "Classes" tab of Search Everywhere only when the
// feature says it may: `supportsGotoClass` is false by default, and the tab then
// lists nothing from Vader. The server's types (structs, enums, traits, aliases)
// carry class-like symbol kinds, which is what that tab keeps.
private class VaderWorkspaceSymbolFeature : LSPWorkspaceSymbolFeature() {
    override fun supportsGotoClass(): Boolean = true
}

// `.vader` files are mapped to the server by filename glob (TextMate grammar,
// no IntelliJ Language/PSI). LSP4IJ's default `LSPFormattingFeature` defers to
// an existing native formatter, and IntelliJ's generic plain-text formatter
// counts as one, so "Reformat Code" (⌘⌥L) was a silent no-op ("No lines were
// changed"). Overriding `isExistingFormatterOverrideable` to true makes LSP4IJ
// route formatting to the Vader Language Server's `textDocument/formatting`.
private class VaderFormattingFeature : LSPFormattingFeature() {
    override fun isExistingFormatterOverrideable(file: PsiFile): Boolean = true
}

private class VaderConnectionProvider(project: Project) : OSProcessStreamConnectionProvider() {
    private val service = VaderServerService.getInstance(project)
    private var process: VaderServerService.Running? = null

    init {
        // Spawn from the project root so the server's library probe (its
        // `<cwd>/lib` fallback) resolves the workspace library.
        // Without this the process inherits the IDE's cwd and every `std/*`
        // import fails to resolve.
        commandLine = vaderCommand(listOf("lsp"), project.basePath)
    }

    override fun start() {
        // Read before the process starts: a binary written meanwhile is a newer one.
        val stamp = stampOf(vaderBinary())
        super.start()
        if (stamp == null) return
        process = VaderServerService.Running(stamp, System.currentTimeMillis()).also(service::started)
    }

    override fun stop() {
        super.stop()
        process?.let(service::stopped)
    }
}
