package dev.vaderlang.intellij

import com.intellij.execution.configurations.RunConfigurationOptions
import com.intellij.execution.process.ProcessHandler
import com.intellij.execution.runners.ExecutionEnvironment
import com.intellij.openapi.fileTypes.FileType
import com.intellij.openapi.project.Project
import com.intellij.openapi.vfs.VirtualFile
import com.redhat.devtools.lsp4ij.dap.DebugMode
import com.redhat.devtools.lsp4ij.dap.configurations.DAPRunConfiguration
import com.redhat.devtools.lsp4ij.dap.configurations.options.FileOptionConfigurable
import com.redhat.devtools.lsp4ij.dap.definitions.DebugAdapterServerDefinition
import com.redhat.devtools.lsp4ij.dap.descriptors.DebugAdapterDescriptor
import com.redhat.devtools.lsp4ij.dap.descriptors.DebugAdapterDescriptorFactory
import com.redhat.devtools.lsp4ij.dap.descriptors.ServerReadyConfig

// Wires the `vader dap` Debug Adapter into LSP4IJ, mirroring
// `VaderLanguageServerFactory` (the LSP side). LSP4IJ owns the DAP client
// plumbing, breakpoints, stepping UI, variables view: we only tell it how to
// spawn the adapter process, and hand it the `launch` request payload.
internal class VaderDebugAdapterServerFactory : DebugAdapterDescriptorFactory() {
    override fun createDebugAdapterDescriptor(
        options: RunConfigurationOptions,
        environment: ExecutionEnvironment,
    ): DebugAdapterDescriptor = VaderDebugAdapterDescriptor(options, environment, serverDefinition)

    // Which files can carry a DAP breakpoint for this server: the equivalent of
    // the VSCode extension's `contributes.breakpoints: [{ language: "vader" }]`.
    // LSP4IJ's `DAPBreakpointTypeBase.canPutAt` calls this when placing a gutter
    // breakpoint. The inherited default delegates to the server definition's
    // `serverMappings`, but an EP-registered `debugAdapterServer` has NO mapping
    // attributes (see plugin.xml) so those are empty → every `.vader` file reads
    // as non-debuggable and breakpoints are silently never sent. Answer directly.
    override fun isDebuggableFile(file: VirtualFile, project: Project): Boolean =
        isVaderFile(file)
}

private class VaderDebugAdapterDescriptor(
    options: RunConfigurationOptions,
    private val environment: ExecutionEnvironment,
    serverDefinition: DebugAdapterServerDefinition?,
) : DebugAdapterDescriptor(options, environment, serverDefinition) {

    // Spawn `vader dap` over stdio, in the folder and the environment of the program:
    // the adapter runs it in its own process.
    override fun startServer(): ProcessHandler {
        val configuration = environment.runProfile as DAPRunConfiguration
        return startServer(
            vaderCommand(listOf("dap"), configuration.runDirectory(), variables = configuration.envData),
        )
    }

    // The arguments of the DAP `launch` request. LSP4IJ's generic configuration, which can
    // pick this adapter too, has none for the program.
    override fun getDapParameters(): Map<String, Any> = mapOf(
        "type" to "vader",
        "request" to "launch",
        "program" to (options as FileOptionConfigurable).file.orEmpty(),
        "args" to (environment.runProfile as? VaderRunConfiguration)?.argumentList().orEmpty(),
    )

    // `vader dap` talks DAP directly over the process stdin/stdout. LSP4IJ's
    // `DAPDebugProcess.getTransportStreams` picks the socket transport only when
    // a port is resolved; the `ServerReadyConfig(int)` (connect-timeout only,
    // no port / address / trace pattern) leaves the port null, so LSP4IJ falls
    // back to `DefaultTransportStreams(process stdin, stdout)`, i.e. stdio.
    // `0` = don't wait, the process is ready to talk as soon as it's spawned.
    override fun getServerReadyConfig(debugMode: DebugMode): ServerReadyConfig =
        ServerReadyConfig(0)

    override fun getFileType(): FileType? = null

    // Session-side counterpart of the factory override above: LSP4IJ's
    // `DAPBreakpointHandlerBase` calls this per breakpoint to decide whether to
    // send it to the running adapter. Without it the default delegates to the
    // (empty) server-definition mappings and no breakpoint reaches `vader dap`.
    override fun isDebuggableFile(file: VirtualFile, project: Project): Boolean =
        isVaderFile(file)
}

// A `.vader` source file: the only thing the Vader debug adapter can debug.
private fun isVaderFile(file: VirtualFile): Boolean = file.name.endsWith(".vader")
