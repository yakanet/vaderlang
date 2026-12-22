package dev.vaderlang.intellij

import com.intellij.execution.configuration.EnvironmentVariablesTextFieldWithBrowseButton
import com.intellij.openapi.fileChooser.FileChooserDescriptorFactory
import com.intellij.openapi.options.SettingsEditor
import com.intellij.openapi.project.Project
import com.intellij.openapi.ui.TextFieldWithBrowseButton
import com.intellij.ui.RawCommandLineEditor
import com.intellij.ui.dsl.builder.AlignX
import com.intellij.ui.dsl.builder.panel
import javax.swing.JComponent

// The form of a "Vader" run configuration: what Run and Debug both take. The rest of
// the DAP configuration below it is the same for every Vader program.
internal class VaderRunSettingsEditor(project: Project) : SettingsEditor<VaderRunConfiguration>() {
    private val file = TextFieldWithBrowseButton().apply {
        addBrowseFolderListener(
            project,
            FileChooserDescriptorFactory.createSingleFileDescriptor("vader").withTitle("Select the Program"),
        )
    }
    private val arguments = RawCommandLineEditor()
    private val workingDirectory = TextFieldWithBrowseButton().apply {
        addBrowseFolderListener(
            project,
            FileChooserDescriptorFactory.createSingleFolderDescriptor().withTitle("Select the Working Directory"),
        )
    }
    private val environment = EnvironmentVariablesTextFieldWithBrowseButton()

    override fun createEditor(): JComponent = panel {
        row("Program:") { cell(file).align(AlignX.FILL) }
        row("Arguments:") { cell(arguments).align(AlignX.FILL) }
        row("Working directory:") {
            cell(workingDirectory).align(AlignX.FILL).comment("Leave empty to run in the folder open in the IDE.")
        }
        row("Environment variables:") { cell(environment).align(AlignX.FILL) }
    }

    override fun resetEditorFrom(configuration: VaderRunConfiguration) {
        file.text = configuration.file.orEmpty()
        arguments.text = configuration.programArguments
        workingDirectory.text = configuration.workingDirectory.orEmpty()
        environment.data = configuration.envData
    }

    override fun applyEditorTo(configuration: VaderRunConfiguration) {
        configuration.file = file.text.trim()
        configuration.programArguments = arguments.text
        configuration.workingDirectory = workingDirectory.text.trim()
        configuration.envData = environment.data
    }
}
