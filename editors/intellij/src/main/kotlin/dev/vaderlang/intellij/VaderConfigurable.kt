package dev.vaderlang.intellij

import com.intellij.openapi.application.ApplicationManager
import com.intellij.openapi.application.ModalityState
import com.intellij.openapi.fileChooser.FileChooserDescriptorFactory
import com.intellij.openapi.options.Configurable
import com.intellij.openapi.project.Project
import com.intellij.openapi.project.ProjectManager
import com.intellij.openapi.ui.TextFieldWithBrowseButton
import com.intellij.openapi.util.Disposer
import com.intellij.ui.DocumentAdapter
import com.intellij.ui.components.JBLabel
import com.intellij.ui.dsl.builder.AlignX
import com.intellij.ui.dsl.builder.panel
import com.intellij.util.Alarm
import com.intellij.util.text.DateFormatUtil
import com.intellij.util.ui.NamedColorUtil
import javax.swing.JButton
import javax.swing.JComponent
import javax.swing.event.DocumentEvent

private const val REFRESH_MS = 500
private const val UNKNOWN = "..."
private const val NONE = "-"

// Settings > Tools > Vader: the path to the `vader` binary, the same for every
// project, and what that path designates: the version, the file, the library it
// reads, and whether the server of this project runs it. The state follows the
// field as it is typed, before "Apply".
internal class VaderConfigurable(private val project: Project) : Configurable {

    private var view: View? = null

    override fun getDisplayName(): String = "Vader"

    override fun createComponent(): JComponent {
        val created = View()
        view = created
        reset()
        created.refreshIn(0)
        return created.component
    }

    override fun isModified(): Boolean = view != null && view?.path != VaderSettings.getInstance().lspPath

    // The path is every project's, so the server of each one starts again.
    override fun apply() {
        VaderSettings.getInstance().lspPath = view?.path ?: return
        for (open in ProjectManager.getInstance().openProjects) {
            VaderServerService.getInstance(open).restart()
        }
    }

    override fun reset() {
        view?.path = VaderSettings.getInstance().lspPath
    }

    override fun disposeUIResources() {
        view?.let { Disposer.dispose(it.alarm) }
        view = null
    }

    private inner class View {
        val alarm = Alarm(Alarm.ThreadToUse.POOLED_THREAD)

        private val pathField = TextFieldWithBrowseButton()
        private val version = JBLabel(UNKNOWN)
        private val binary = JBLabel(UNKNOWN).apply { setCopyable(true) }
        private val library = JBLabel(UNKNOWN).apply { setCopyable(true) }
        private val server = JBLabel(UNKNOWN)
        private val restart = JButton("Restart")

        // The field, as the background thread may read it.
        @Volatile
        private var typed = ""

        // The last answer and the file it is about, which is not asked twice.
        private var answered: Pair<Pair<String, BinaryStamp?>, VaderProbe>? = null

        var path: String
            get() = pathField.text.trim()
            set(value) { pathField.text = value }

        val component: JComponent = panel {
            row("Path to vader:") {
                cell(pathField).align(AlignX.FILL).comment(
                    "The same for every project. Leave empty to run the <code>vader</code> of the PATH.",
                )
            }
            row("Binary:") { cell(binary) }
            row("Version:") { cell(version) }
            row("Library:") { cell(library) }
            row("Server:") {
                cell(server)
                cell(restart)
            }
        }

        init {
            pathField.addBrowseFolderListener(
                project,
                FileChooserDescriptorFactory.createSingleFileNoJarsDescriptor().withTitle("Select the Vader Binary"),
            )
            pathField.textField.document.addDocumentListener(object : DocumentAdapter() {
                override fun textChanged(e: DocumentEvent) { typed = path }
            })
            restart.addActionListener { VaderServerService.getInstance(project).restart() }
        }

        fun refreshIn(milliseconds: Int) {
            if (!alarm.isDisposed) alarm.addRequest(::refresh, milliseconds)
        }

        // Read the state of the binary and of the server, show it, and again shortly
        // after: the field, the file and the server all change while the page is open.
        private fun refresh() {
            val designated = typed.ifEmpty { DEFAULT_BINARY }
            val asked = designated to stampOf(designated)
            val probe = answered?.takeIf { it.first == asked }?.second
                ?: probeVader(designated, project.basePath).also { answered = asked to it }
            val running = VaderServerService.getInstance(project).running
            ApplicationManager.getApplication().invokeLater({ show(probe, running) }, ModalityState.any())
            refreshIn(REFRESH_MS)
        }

        private fun show(probe: VaderProbe, running: VaderServerService.Running?) {
            when (probe) {
                is VaderProbe.Found -> {
                    val built = DateFormatUtil.formatDateTime(probe.stamp.modified)
                    version.state("${probe.version}, built on $built")
                    binary.state(probe.stamp.path)
                    library.state(probe.library ?: "not found: no std import resolves", probe.library == null)
                    server.state(serverState(probe.stamp, running))
                }
                is VaderProbe.Failed -> {
                    binary.state(probe.reason, true)
                    version.state(NONE)
                    library.state(NONE)
                    server.state(serverState(null, running))
                }
            }
            restart.isVisible = running != null && !isModified
        }

        private fun serverState(stamp: BinaryStamp?, running: VaderServerService.Running?): String {
            if (running == null) return "not running"
            val since = "running since ${DateFormatUtil.formatDateTime(running.since)}"
            return when {
                stamp == running.stamp -> "$since, up to date"
                stamp?.path == running.stamp.path -> "$since, older than the binary"
                else -> "$since, with ${running.stamp.path}"
            }
        }

        private fun JBLabel.state(text: String, isError: Boolean = false) {
            if (this.text != text) this.text = text
            foreground = if (isError) NamedColorUtil.getErrorForeground() else null
        }
    }
}
