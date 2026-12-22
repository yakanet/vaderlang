package dev.vaderlang.intellij

import org.junit.Assert.assertEquals
import org.junit.Assert.assertFalse
import org.junit.Assert.assertTrue
import org.junit.Rule
import org.junit.Test
import org.junit.rules.TemporaryFolder
import java.io.File

class VaderModulesTest {
    @get:Rule
    val scratch = TemporaryFolder()

    private fun write(path: String, text: String): File =
        File(scratch.root, path).apply { parentFile.mkdirs() }.apply { writeText(text) }

    private fun folder(path: String): File = File(scratch.root, path).apply { mkdirs() }

    @Test
    fun `a new file joins the module of the files beside it`() {
        write("shop/cart.vader", "// The cart.\n\nmodule \"shop/checkout\"\n")
        assertEquals("shop/checkout", moduleNameFor(folder("shop")))
    }

    @Test
    fun `the build driver names no module`() {
        write("build.vader", "import \"toolchain/build\"\n")
        assertEquals("main", moduleNameFor(scratch.root))
    }

    @Test
    fun `a build file with a module line drives no build`() {
        write("shop/build.vader", "// The driver.\n\nimport \"toolchain/build\"\n")
        assertEquals(folder("shop"), vaderProjectAt(folder("shop/src")))
        write("shop/src/build.vader", "#!/usr/bin/env vader\n// A house.\n@Owner(\"app\")\nmodule \"build\"\n")
        write("shop/lib/build.vader", "// Nothing yet.\n")
        assertEquals(folder("shop"), vaderProjectAt(folder("shop/src")))
        assertEquals(folder("shop"), vaderProjectAt(folder("shop/lib")))
    }

    @Test
    fun `an empty folder is named by its path in the project`() {
        write("vader.json", "{}")
        assertEquals("src/tools", moduleNameFor(folder("src/tools")))
        assertEquals("main", moduleNameFor(scratch.root))
    }

    @Test
    fun `a folder under a search root is named from that root`() {
        write("vader.json", """{ "includePaths": ["lib", "${'$'}VADER_HOME/third_party"] }""")
        assertEquals("std/io", moduleNameFor(folder("lib/std/io")))
    }

    @Test
    fun `a Vader file belongs in a project or beside another`() {
        assertFalse(holdsVader(folder("java")))
        write("scripts/one.vader", "module \"main\"\n")
        assertTrue(holdsVader(folder("scripts")))
        write("app/vader.json", "{}")
        assertTrue(holdsVader(folder("app/src/deep")))
    }

    @Test
    fun `a program is written whole, a file with its module alone`() {
        assertEquals("module \"src\"\n", newFileText("src", isProgram = false))
        assertEquals(
            "module \"src\"\n\nimport \"std/console\"\n\n" +
                "main :: fn() -> i32 {\n    println(\"Hello, world!\")\n    return 0\n}\n",
            newFileText("src", isProgram = true),
        )
    }
}
