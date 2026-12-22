package dev.vaderlang.intellij

import com.intellij.ide.actions.CreateFileFromTemplateAction
import com.intellij.ide.actions.CreateFileFromTemplateDialog
import com.intellij.openapi.actionSystem.DataContext
import com.intellij.openapi.actionSystem.LangDataKeys
import com.intellij.openapi.project.Project
import com.intellij.openapi.vfs.VfsUtil
import com.intellij.psi.PsiDirectory
import com.intellij.psi.PsiFile

private const val EMPTY_FILE = "file"
private const val PROGRAM = "program"

// "New > Vader File": a file that declares the module of its folder already.
internal class VaderNewFileAction :
    CreateFileFromTemplateAction("Vader File", "Create a Vader file", VaderFileIconProvider.VADER) {

    override fun buildDialog(project: Project, directory: PsiDirectory, builder: CreateFileFromTemplateDialog.Builder) {
        builder.setTitle("New Vader File")
            .addKind("File", VaderFileIconProvider.VADER, EMPTY_FILE)
            .addKind("Program", VaderFileIconProvider.VADER, PROGRAM)
    }

    override fun getActionName(directory: PsiDirectory?, newName: String, templateName: String?): String =
        "Create $newName"

    // Runs in a write action. A name already taken is refused by `checkCreateFile`,
    // whose message the dialog shows.
    override fun createFile(name: String, templateName: String, dir: PsiDirectory): PsiFile? {
        val fileName = "${name.removeSuffix(".vader")}.vader"
        dir.checkCreateFile(fileName)
        val folder = VfsUtil.virtualToIoFile(dir.virtualFile)
        val created = dir.virtualFile.createChildData(this, fileName)
        VfsUtil.saveText(created, newFileText(moduleNameFor(folder), templateName == PROGRAM))
        return dir.manager.findFile(created)
    }

    override fun postProcess(
        createdElement: PsiFile,
        dataContext: DataContext,
        templateName: String?,
        customProperties: MutableMap<String, String>?,
    ) {
        super.postProcess(createdElement, dataContext, templateName, customProperties)
        createdElement.navigate(true)
    }

    // Offered where Vader files belong: in a Vader project, or beside one.
    override fun isAvailable(dataContext: DataContext): Boolean {
        if (!super.isAvailable(dataContext)) return false
        val folders = LangDataKeys.IDE_VIEW.getData(dataContext)?.directories.orEmpty()
        return folders.any { holdsVader(VfsUtil.virtualToIoFile(it.virtualFile)) }
    }
}
