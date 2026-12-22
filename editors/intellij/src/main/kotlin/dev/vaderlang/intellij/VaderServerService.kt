package dev.vaderlang.intellij

import com.intellij.notification.Notification
import com.intellij.notification.NotificationAction
import com.intellij.notification.NotificationGroupManager
import com.intellij.notification.NotificationType
import com.intellij.openapi.components.Service
import com.intellij.openapi.components.service
import com.intellij.openapi.fileEditor.FileEditorManager
import com.intellij.openapi.options.ShowSettingsUtil
import com.intellij.openapi.project.Project
import com.intellij.openapi.startup.ProjectActivity
import com.intellij.util.text.DateFormatUtil
import com.redhat.devtools.lsp4ij.LanguageServerManager
import kotlinx.coroutines.CoroutineScope
import kotlinx.coroutines.Dispatchers
import kotlinx.coroutines.delay
import kotlinx.coroutines.launch
import kotlin.time.Duration.Companion.seconds

private const val LANGUAGE_SERVER_ID = "dev.vaderlang.vader-lsp"
private const val NOTIFICATION_GROUP = "Vader"

// A look at the binary costs a few `stat`s.
private val LOOK_EVERY = 2.seconds

// The language server of one project: which binary it was started with, and the
// notification that tells when that binary is no longer the one on disk. Nothing
// here restarts a running server on its own: the user asks for it.
@Service(Service.Level.PROJECT)
internal class VaderServerService(private val project: Project, private val scope: CoroutineScope) {

    // A started server process: its binary as it was then, and when.
    data class Running(val stamp: BinaryStamp, val since: Long)

    @Volatile
    var running: Running? = null
        private set

    private val watch = BinaryWatch()
    private var shown: Notification? = null

    fun started(process: Running) {
        running = process
    }

    // `process` ended. The one that replaced it may have started before.
    fun stopped(process: Running) {
        if (running === process) running = null
    }

    // Whether the server runs or has a binary to start with. Without one LSP4IJ starts
    // none, which would report the failure beside our notification. A running server
    // goes on while a build replaces its file.
    fun hasBinary(): Boolean = running != null || stampOf(vaderBinary()) != null

    fun watchBinary() {
        scope.launch(Dispatchers.IO) {
            while (true) {
                lookAtBinary()
                delay(LOOK_EVERY)
            }
        }
    }

    // Start the server with the configured binary, in place of the one that runs, or
    // stop it when there is no such binary.
    fun restart() {
        scope.launch(Dispatchers.IO) {
            val manager = LanguageServerManager.getInstance(project)
            if (stampOf(vaderBinary()) != null) {
                manager.start(LANGUAGE_SERVER_ID)
            } else {
                manager.stop(LANGUAGE_SERVER_ID, LanguageServerManager.StopOptions().setWillDisable(false))
            }
        }
    }

    private fun lookAtBinary() {
        val process = running
        // A project that shows no Vader file does without a server.
        if (process == null && !showsVaderFile()) return
        when (val news = watch.look(stampOf(vaderBinary()), process?.stamp)) {
            is BinaryNews.Rebuilt -> replaceNotification(rebuilt(news.stamp))
            BinaryNews.Missing -> replaceNotification(missing())
            is BinaryNews.Settled -> {
                replaceNotification(null)
                if (news.startable) restart()
            }
            null -> {}
        }
    }

    private fun showsVaderFile(): Boolean =
        FileEditorManager.getInstance(project).openFiles.any { it.extension == "vader" || it.extension == "virt" }

    private fun replaceNotification(next: Notification?) {
        shown?.expire()
        shown = next
        next?.notify(project)
    }

    private fun rebuilt(stamp: BinaryStamp): Notification =
        notification(
            "The vader binary changed",
            "Built on ${DateFormatUtil.formatDateTime(stamp.modified)}. The language server still runs the previous one.",
            NotificationType.INFORMATION,
        ).addAction(NotificationAction.createSimpleExpiring("Restart the language server") { restart() })

    private fun missing(): Notification =
        notification(
            "The vader binary was not found",
            "${missingMessage(vaderBinary())}: completion, navigation and errors are off.",
            NotificationType.WARNING,
        ).addAction(NotificationAction.createSimpleExpiring("Set its path") {
            ShowSettingsUtil.getInstance().showSettingsDialog(project, VaderConfigurable::class.java)
        })

    private fun notification(title: String, content: String, type: NotificationType): Notification =
        NotificationGroupManager.getInstance().getNotificationGroup(NOTIFICATION_GROUP)
            .createNotification(title, content, type)

    companion object {
        fun getInstance(project: Project): VaderServerService = project.service()
    }
}

internal class VaderServerActivity : ProjectActivity {
    override suspend fun execute(project: Project) {
        VaderServerService.getInstance(project).watchBinary()
    }
}
