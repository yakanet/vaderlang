package dev.vaderlang.intellij

import com.google.gson.JsonObject
import com.google.gson.JsonParser
import com.intellij.execution.ExecutionException
import com.intellij.execution.configurations.GeneralCommandLine
import com.intellij.execution.configurations.PathEnvironmentVariableUtil
import com.intellij.execution.process.CapturingProcessHandler
import com.intellij.openapi.util.SystemInfo
import java.io.File

// The `vader` binary the plugin runs: which file the setting designates, the
// environment it runs in, and what it says of itself.

// The `vader` binary the plugin runs: the configured path, else the one on $PATH.
internal fun vaderBinary(): String = VaderSettings.getInstance().lspPath.trim().ifEmpty { DEFAULT_BINARY }

// What an empty setting runs: the `vader` of the PATH.
internal const val DEFAULT_BINARY = "vader"

// What proves a folder is a library root: the compiler's `LIBRARY_ROOT_MARKER`
// (`vader/front/resolver/module.vader`), under `lib/`.
private const val LIBRARY_MARKER = "lib/std/io/io.vader"

// The toolchain `binary` belongs to: the first folder, from the
// binary's own up, that holds a library. A `dist/` bundle holds it beside the
// binary, a checkout one folder above `build/vader`. Null for a bare name the
// PATH resolves, or when no folder holds one.
private fun vaderHome(binary: String): String? {
    val file = File(binary)
    if (!file.isAbsolute) return null
    var dir: File? = file.parentFile
    while (dir != null) {
        if (File(dir, LIBRARY_MARKER).isFile) return dir.path
        dir = dir.parentFile
    }
    return null
}

// This command line, `VADER_HOME` set to the toolchain of `binary`, which it runs. The
// binary reads the variable before looking beside itself, so a `VADER_HOME` the
// IDE inherited from a shell would hand it another library than its own.
internal fun GeneralCommandLine.withVaderHome(binary: String = vaderBinary()): GeneralCommandLine {
    val home = vaderHome(binary) ?: return this
    return withEnvironment("VADER_HOME", home)
}

// The command line of `binary` with `arguments`, run in `workDirectory`: every
// process of the plugin gets the same environment. The CLI writes UTF-8 whatever the
// system's charset.
internal fun vaderCommand(
    arguments: List<String>,
    workDirectory: String?,
    binary: String = vaderBinary(),
): GeneralCommandLine =
    GeneralCommandLine(listOf(binary) + arguments)
        .withVaderHome(binary)
        .withCharset(Charsets.UTF_8)
        .withWorkDirectory(workDirectory)

// One state of a binary on disk: a rebuild writes another one at the same path.
internal data class BinaryStamp(val path: String, val modified: Long, val size: Long)

// What a `vader` binary answers when asked about its toolchain.
internal sealed interface VaderProbe {
    // `library` is the folder the binary reads `std/*` from, null when it finds none.
    data class Found(val version: String, val stamp: BinaryStamp, val library: String?) : VaderProbe

    // Why the setting designates no usable `vader`, as the settings page says it.
    data class Failed(val reason: String) : VaderProbe
}

// The part of `vader doctor --json` the plugin shows.
internal data class DoctorReport(val version: String, val library: String?)

private const val PROBE_TIMEOUT_MS = 10_000

// The file `binary` runs: itself when absolute, else the one the PATH resolves, as
// the process the plugin starts would. Null when there is none.
internal fun executableOf(binary: String): File? {
    val file = File(binary)
    if (file.isAbsolute) return file.takeIf { it.isFile }
    return PathEnvironmentVariableUtil.findInPath(executableName(binary))
}

private fun executableName(binary: String): String =
    if (SystemInfo.isWindows && File(binary).extension.isEmpty()) "$binary.exe" else binary

// The state on disk of the file `binary` runs, null when there is none.
internal fun stampOf(binary: String): BinaryStamp? {
    val file = executableOf(binary) ?: return null
    return BinaryStamp(file.path, file.lastModified(), file.length())
}

// Ask `binary` for its version and its library, in the environment and the folder
// the language server gets, so that the answer is the server's. Runs a process: not
// on the UI thread.
internal fun probeVader(binary: String, workDirectory: String?): VaderProbe {
    val stamp = stampOf(binary) ?: return VaderProbe.Failed(missingMessage(binary))
    if (!File(stamp.path).canExecute()) return VaderProbe.Failed("${stamp.path} is not executable")
    val output = try {
        CapturingProcessHandler(vaderCommand(listOf("doctor", "--json"), workDirectory, binary))
            .runProcess(PROBE_TIMEOUT_MS)
    } catch (e: ExecutionException) {
        return VaderProbe.Failed("${stamp.path} does not start: ${e.message}")
    }
    if (output.isTimeout) return VaderProbe.Failed("${stamp.path} does not answer")
    // The exit code tells whether a C compiler and the rest are there, which the
    // language server does without.
    val report = readDoctorReport(output.stdout, workDirectory)
        ?: return VaderProbe.Failed("${stamp.path} is not a vader binary")
    return VaderProbe.Found(report.version, stamp, report.library)
}

internal fun missingMessage(binary: String): String {
    if (File(binary).isAbsolute) return "$binary does not exist"
    return "no `$binary` on the PATH"
}

// The report `vader doctor --json` wrote as `text`, null when it is not one.
internal fun readDoctorReport(text: String, workDirectory: String?): DoctorReport? {
    val checks = runCatching {
        JsonParser.parseString(text).asJsonObject.getAsJsonArray("checks").map { it.asJsonObject }
    }.getOrNull() ?: return null
    val compiler = checks.named("compiler") ?: return null
    return DoctorReport(compiler.text("summary"), checks.named("library-root")?.let { libraryOf(it, workDirectory) })
}

// The folder of a `library-root` check. One found under the working directory is
// relative to it, and a remark follows the path.
private fun libraryOf(check: JsonObject, workDirectory: String?): String? {
    if (check.text("status") == "fail") return null
    val path = check.text("detail").substringBefore(": ")
    if (File(path).isAbsolute || workDirectory == null) return path
    return File(workDirectory, path).normalize().path
}

private fun List<JsonObject>.named(name: String): JsonObject? = find { it.text("name") == name }
