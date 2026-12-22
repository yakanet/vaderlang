package dev.vaderlang.intellij

import com.intellij.execution.Executor
import com.intellij.execution.configuration.EnvironmentVariablesData
import com.intellij.execution.configurations.CommandLineState
import com.intellij.execution.configurations.ConfigurationFactory
import com.intellij.execution.configurations.ConfigurationType
import com.intellij.execution.configurations.ConfigurationTypeBase
import com.intellij.execution.configurations.RunConfiguration
import com.intellij.execution.configurations.RunConfigurationOptions
import com.intellij.execution.configurations.RunProfileState
import com.intellij.execution.configurations.RuntimeConfigurationError
import com.intellij.execution.executors.DefaultRunExecutor
import com.intellij.execution.process.ProcessHandler
import com.intellij.execution.process.ProcessHandlerFactory
import com.intellij.execution.process.ProcessTerminatedListener
import com.intellij.execution.runners.ExecutionEnvironment
import com.intellij.icons.AllIcons
import com.intellij.openapi.options.SettingsEditor
import com.intellij.openapi.project.Project
import com.intellij.openapi.util.NotNullLazyValue
import com.intellij.util.execution.ParametersListUtil
import com.redhat.devtools.lsp4ij.dap.DebugMode
import com.redhat.devtools.lsp4ij.dap.configurations.DAPRunConfiguration
import com.redhat.devtools.lsp4ij.dap.configurations.DAPRunConfigurationOptions
import com.redhat.devtools.lsp4ij.templates.ServerMappingSettings
import java.io.File

// A native "Vader" run/debug configuration : pick a `.vader` file, then Run OR
// Debug it (breakpoints, stepping): one config, both buttons. It's a thin
// preset over LSP4IJ's DAP run configuration: we extend DAPRunConfiguration and
// pin it to our registered "Vader Debug Adapter" (spawns `vader dap`), so we
// reuse LSP4IJ's whole tested Run+Debug machinery instead of reimplementing it.
internal class VaderRunConfigurationType : ConfigurationTypeBase(
    "VaderRunConfiguration",
    "Vader",
    "Run or debug a Vader program",
    NotNullLazyValue.createValue { AllIcons.Actions.Execute },
) {
    init { addFactory(VaderConfigurationFactory(this)) }
}

internal class VaderConfigurationFactory(type: ConfigurationType) : ConfigurationFactory(type) {
    override fun getId(): String = "Vader"

    override fun createTemplateConfiguration(project: Project): RunConfiguration {
        val config = VaderRunConfiguration(project, this, "Vader")
        // Pin to our registered debugAdapterServer (see VaderDebugAdapterServerFactory)
        // + map *.vader for breakpoints. The user only picks the file to run.
        //
        // NOTE: LSP4IJ's DAP API is version-sensitive (ServerMappingSettings /
        // DAPRunConfiguration signatures drift across releases), so the plugin
        // MUST be built against the LSP4IJ version actually installed: a mismatch
        // throws NoSuchMethodError here at RunManager init. The version built
        // against is the LSP4IJ `plugin(...)` of build.gradle.kts.
        config.serverId = SERVER_ID
        config.serverName = SERVER_NAME
        config.debugMode = DebugMode.LAUNCH
        config.serverMappings = listOf(
            ServerMappingSettings.createFileNamePatternsMappingSettings(listOf("*.vader"), "vader"),
        )
        return config
    }

    override fun getOptionsClass(): Class<out RunConfigurationOptions> = VaderRunOptions::class.java
}

// The options of a DAP configuration, and the arguments of the program.
internal class VaderRunOptions : DAPRunConfigurationOptions() {
    // As typed: one line, quoted as a shell line is.
    var programArguments by string("")
}

// A DAP run configuration pinned to the Vader debug adapter, split by executor:
//
//   • Debug → the inherited DAPRunConfiguration path (DAP client, breakpoints,
//     stepping, variables) driving `vader dap`.
//   • Run   → a plain `vader run <file>` process with a colored console, NO
//     debugger: same VM path as the CLI.
//
// LSP4IJ ships a single ProgramRunner (DAPDebugRunner) that ALWAYS opens an
// XDebugSession, and it claims every executor its config's `canRun` accepts,
// so out of the box pressing Run also launches a debug session. We fix that by
// declining the Run executor in `canRun` (DAPDebugRunner then yields Run to the
// platform's default run runner) and returning a plain CommandLineState from
// `getState` for that executor.
internal class VaderRunConfiguration(
    project: Project,
    factory: ConfigurationFactory,
    name: String,
) : DAPRunConfiguration(project, factory, name) {

    var programArguments: String
        get() = (options as VaderRunOptions).programArguments.orEmpty()
        set(value) { (options as VaderRunOptions).programArguments = value }

    // The arguments of the program, one item each.
    fun argumentList(): List<String> = ParametersListUtil.parse(programArguments)

    override fun getConfigurationEditor(): SettingsEditor<out RunConfiguration> = VaderRunSettingsEditor(project)

    override fun checkConfiguration() {
        val program = file.orEmpty()
        if (program.isBlank()) throw RuntimeConfigurationError("No program to run")
        if (!File(program).isFile) throw RuntimeConfigurationError("$program does not exist")
        val folder = runDirectory() ?: return
        if (!File(folder).isDirectory) throw RuntimeConfigurationError("$folder is not a folder")
    }

    // Run → plain `vader run`; every other executor (Debug) → the DAP path.
    override fun getState(executor: Executor, environment: ExecutionEnvironment): RunProfileState? {
        if (executor.id != DefaultRunExecutor.EXECUTOR_ID) return super.getState(executor, environment)
        return object : CommandLineState(environment) {
            override fun startProcess(): ProcessHandler {
                // `vader run <file>` compiles the file within the Vader project above
                // it, whatever the folder. What follows the file is the program's.
                val arguments = listOfNotNull("run", file) + argumentList()
                return startVaderProcess(arguments, runDirectory(), envData)
            }
        }
    }

    // Hand the Run executor to the platform's default run runner (→ getState
    // above), so only Debug flows through LSP4IJ's always-debugging DAPDebugRunner.
    override fun canRun(executorId: String): Boolean =
        executorId != DefaultRunExecutor.EXECUTOR_ID && super.canRun(executorId)
}

// Where the program of a configuration runs: the folder set, else the one open in the IDE.
internal fun DAPRunConfiguration.runDirectory(): String? = workingDirectory?.ifBlank { null } ?: project.basePath

// Start `vader` with `arguments` in `workDirectory`, `variables` added to its
// environment, its output in a colored console.
internal fun startVaderProcess(
    arguments: List<String>,
    workDirectory: String?,
    variables: EnvironmentVariablesData = EnvironmentVariablesData.DEFAULT,
): ProcessHandler {
    val command = vaderCommand(arguments, workDirectory, variables = variables)
    val handler = ProcessHandlerFactory.getInstance().createColoredProcessHandler(command)
    ProcessTerminatedListener.attach(handler)
    return handler
}

internal const val SERVER_ID = "dev.vaderlang.vader-dap"
internal const val SERVER_NAME = "Vader Debug Adapter"
