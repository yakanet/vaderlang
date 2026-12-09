package dev.vaderlang.intellij

import com.intellij.execution.configurations.GeneralCommandLine
import com.intellij.openapi.application.ApplicationManager
import com.intellij.openapi.components.PersistentStateComponent
import com.intellij.openapi.components.Service
import com.intellij.openapi.components.State
import com.intellij.openapi.components.Storage

// Application-level settings for the Vader plugin. Today's only knob is
// the path to the `vader` CLI binary the LSP support uses to spawn
// `vader lsp`. Stored in the IDE's per-user config dir as `vader.xml`
// so the value survives IDE restarts and applies across every project.
//
// The `@Service(Level.APP)` annotation auto-registers the singleton:
// no explicit `<applicationService>` entry in plugin.xml is required on
// recent IntelliJ Platform builds (242+ shipped with this plugin).
@State(name = "VaderSettings", storages = [Storage("vader.xml")])
@Service(Service.Level.APP)
internal class VaderSettings : PersistentStateComponent<VaderSettings.State> {

    class State {
        // Absolute path to a `vader` executable. Empty value means
        // "spawn `vader lsp` from $PATH": same default as the VSCode
        // extension, so the plugin works out of the box for users who
        // have `vader` symlinked / installed system-wide.
        var lspPath: String = ""
    }

    private var stateRef = State()

    override fun getState(): State = stateRef
    override fun loadState(loaded: State) { stateRef = loaded }

    var lspPath: String
        get() = stateRef.lspPath
        set(value) { stateRef.lspPath = value }

    companion object {
        fun getInstance(): VaderSettings =
            ApplicationManager.getApplication().getService(VaderSettings::class.java)
    }
}

// The `vader` binary the plugin runs: the configured path, else the one on $PATH.
internal fun vaderBinary(): String = VaderSettings.getInstance().lspPath.trim().ifEmpty { "vader" }

// What proves a folder is a library root: the compiler's `LIBRARY_ROOT_MARKER`
// (`vader/front/resolver/module.vader`), under `lib/`.
private const val LIBRARY_MARKER = "lib/std/io/io.vader"

// The toolchain the configured binary belongs to: the first folder, from the
// binary's own up, that holds a library. A `dist/` bundle holds it beside the
// binary, a checkout one folder above `build/vader`. Null for a bare name the
// PATH resolves, or when no folder holds one.
internal fun vaderHome(): String? {
    val binary = java.io.File(vaderBinary())
    if (!binary.isAbsolute) return null
    var dir: java.io.File? = binary.parentFile
    while (dir != null) {
        if (java.io.File(dir, LIBRARY_MARKER).isFile) return dir.path
        dir = dir.parentFile
    }
    return null
}

// This command line, `VADER_HOME` set to the configured binary's toolchain. The
// binary reads the variable before looking beside itself, so a `VADER_HOME` the
// IDE inherited from a shell would hand it another library than its own.
internal fun GeneralCommandLine.withVaderHome(): GeneralCommandLine {
    val home = vaderHome() ?: return this
    return withEnvironment("VADER_HOME", home)
}
