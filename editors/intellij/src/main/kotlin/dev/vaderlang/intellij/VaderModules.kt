package dev.vaderlang.intellij

import com.google.gson.JsonParser
import java.io.File

// Vader projects and modules on disk, as the compiler reads them.

// The module of a program on its own.
private const val PROGRAM_MODULE = "main"

// A `module` line, being typed or not, and what may come before it: blank lines,
// comments, a shebang, decorators.
private val MODULE_LINE = Regex("""^\s*module\b""")
private val BEFORE_MODULE = Regex("""^\s*($|//|#!|@)""")

private val MODULE_HEADER = Regex("""^\s*module\s+"([^"]*)"""")

// The nearest folder at or above `folder` holding a `vader.json` or a build driver, as
// the compiler's `find_project_root` (`vader/front/resolver/module.vader`) finds it.
// Null for a folder of no project.
internal fun vaderProjectAt(folder: File): File? {
    var dir: File? = folder.absoluteFile
    while (dir != null) {
        if (File(dir, "vader.json").isFile || holdsBuildDriver(dir)) return dir
        dir = dir.parentFile
    }
    return null
}

// The Vader project `file` belongs to, null for a file on its own.
internal fun vaderProjectOf(file: String?): String? =
    file?.let { File(it).absoluteFile.parentFile }?.let(::vaderProjectAt)?.path

// Whether `dir` holds a build driver: a `build.vader` with code and no `module` line.
// With one (the compiler's `vader/midir/build.vader`), it is an ordinary source of its
// folder.
private fun holdsBuildDriver(dir: File): Boolean {
    val file = File(dir, "build.vader")
    if (!file.isFile) return false
    val opening = file.useLines { lines -> lines.firstOrNull { !BEFORE_MODULE.containsMatchIn(it) } }
    return opening != null && !MODULE_LINE.containsMatchIn(opening)
}

// The module `file` declares, null for none and for a file that is not there.
private fun declaredModule(file: File): String? {
    if (!file.isFile) return null
    val header = file.useLines { lines -> lines.firstNotNullOfOrNull(MODULE_HEADER::find) }
    return header?.groupValues?.get(1)
}

// Whether a Vader file belongs in `folder`: it is beside others, or in a project.
internal fun holdsVader(folder: File): Boolean = sourcesOf(folder).isNotEmpty() || vaderProjectAt(folder) != null

private fun sourcesOf(folder: File): List<File> =
    folder.listFiles { file -> file.extension == "vader" && file.isFile }.orEmpty().asList()

// The module a new file of `folder` declares: that of the files beside it, as a module
// is a folder, else the path from the search root that holds the folder.
internal fun moduleNameFor(folder: File): String {
    val beside = sourcesOf(folder).sortedBy { it.name }.firstNotNullOfOrNull(::declaredModule)
    if (beside != null) return beside
    val project = vaderProjectAt(folder) ?: return PROGRAM_MODULE
    val root = (searchRootsOf(project) + project)
        .filter { folder.absoluteFile.startsWith(it) }
        .maxBy { it.path.length }
    return folder.absoluteFile.relativeTo(root).invariantSeparatorsPath.ifEmpty { PROGRAM_MODULE }
}

// The folders `includePaths` names inside `project`.
private fun searchRootsOf(project: File): List<File> {
    val manifest = File(project, "vader.json").takeIf { it.isFile } ?: return emptyList()
    val paths = runCatching {
        JsonParser.parseString(manifest.readText()).asJsonObject.getAsJsonArray("includePaths").map { it.asString }
    }.getOrDefault(emptyList())
    return paths.map { File(project, it).normalize() }
}

// What a new file of the module `module` holds, with a `main` for a program.
internal fun newFileText(module: String, isProgram: Boolean): String {
    val header = "module \"$module\"\n"
    if (!isProgram) return header
    return header + """

        import "std/console"

        main :: fn() -> i32 {
            println("Hello, world!")
            return 0
        }

    """.trimIndent()
}
