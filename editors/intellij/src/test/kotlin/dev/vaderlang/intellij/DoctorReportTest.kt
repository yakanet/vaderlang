package dev.vaderlang.intellij

import org.junit.Assert.assertEquals
import org.junit.Assert.assertNull
import org.junit.Test

class DoctorReportTest {
    private fun report(libraryStatus: String, libraryDetail: String): String = """
        { "ok": true, "checks": [
            { "name": "compiler", "status": "ok", "summary": "vader 0.1.0", "detail": "/v/build/vader" },
            { "name": "library-root", "status": "$libraryStatus", "summary": "s", "detail": "$libraryDetail" }
        ] }
    """

    @Test
    fun `the version and an absolute library are read as written`() {
        assertEquals(DoctorReport("vader 0.1.0", "/v/lib"), readDoctorReport(report("ok", "/v/lib"), "/project"))
    }

    @Test
    fun `a library under the working directory is named in full`() {
        val text = report("ok", "./lib: every import resolves only while the working directory holds it")
        assertEquals("/project/lib", readDoctorReport(text, "/project")?.library)
    }

    @Test
    fun `no library is null`() {
        assertNull(readDoctorReport(report("fail", "looked for the marker under ./lib"), "/project")?.library)
    }

    @Test
    fun `another program's output is no report`() {
        assertNull(readDoctorReport("usage: other [options]", null))
        assertNull(readDoctorReport("{}", null))
        assertNull(readDoctorReport("", null))
    }
}
