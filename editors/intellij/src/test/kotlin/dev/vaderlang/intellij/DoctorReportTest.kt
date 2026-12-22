package dev.vaderlang.intellij

import org.junit.Assert.assertEquals
import org.junit.Assert.assertNull
import org.junit.Test

class DoctorReportTest {
    @Test
    fun `the values of the two checks are read`() {
        val text = """
            { "ok": true, "checks": [
                { "name": "compiler", "status": "ok", "value": "0.1.0", "summary": "s", "detail": "d" },
                { "name": "library-root", "status": "ok", "value": "/v/lib", "summary": "s", "detail": "d" }
            ] }
        """
        assertEquals(DoctorReport("0.1.0", "/v/lib"), readDoctorReport(text))
    }

    @Test
    fun `a check with no value reads as null`() {
        val text = """{ "checks": [{ "name": "compiler", "value": "0.1.0" }, { "name": "library-root", "value": "" }] }"""
        assertEquals(DoctorReport("0.1.0", null), readDoctorReport(text))
        assertEquals(DoctorReport(null, null), readDoctorReport("""{ "checks": [{ "name": "compiler" }] }"""))
    }

    @Test
    fun `another program's output is no report`() {
        assertNull(readDoctorReport("usage: other [options]"))
        assertNull(readDoctorReport("{}"))
        assertNull(readDoctorReport(""))
    }
}
