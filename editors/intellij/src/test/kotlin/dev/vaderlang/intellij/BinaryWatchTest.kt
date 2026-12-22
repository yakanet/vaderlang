package dev.vaderlang.intellij

import org.junit.Assert.assertEquals
import org.junit.Assert.assertNull
import org.junit.Test

class BinaryWatchTest {
    private val old = BinaryStamp("/v/build/vader", modified = 1, size = 10)
    private val new = BinaryStamp("/v/build/vader", modified = 2, size = 11)
    private val watch = BinaryWatch()

    // What two looks in a row at the same state report.
    private fun settle(current: BinaryStamp?, running: BinaryStamp?): BinaryNews? {
        val first = watch.look(current, running)
        return watch.look(current, running) ?: first
    }

    @Test
    fun `a server that runs the binary on disk is no news`() {
        assertNull(settle(old, running = old))
    }

    @Test
    fun `a rebuilt binary is reported once`() {
        settle(old, running = old)
        assertEquals(BinaryNews.Rebuilt(new), settle(new, running = old))
        assertNull(settle(new, running = old))
    }

    @Test
    fun `a binary still being written is not reported`() {
        settle(old, running = old)
        assertNull(watch.look(null, running = old))
        assertNull(watch.look(new.copy(size = 3), running = old))
        assertNull(watch.look(new.copy(size = 7), running = old))
        assertNull(watch.look(new, running = old))
        assertEquals(BinaryNews.Rebuilt(new), watch.look(new, running = old))
    }

    @Test
    fun `each new binary is reported`() {
        val newer = new.copy(modified = 3)
        assertEquals(BinaryNews.Rebuilt(new), settle(new, running = old))
        assertEquals(BinaryNews.Rebuilt(newer), settle(newer, running = old))
    }

    @Test
    fun `a restart withdraws the report and starts nothing more`() {
        settle(new, running = old)
        assertEquals(BinaryNews.Settled(startable = false), settle(new, running = new))
    }

    @Test
    fun `a server without its file goes on`() {
        assertNull(settle(null, running = old))
    }

    @Test
    fun `a missing binary is reported once, then its return`() {
        assertEquals(BinaryNews.Missing, settle(null, running = null))
        assertNull(settle(null, running = null))
        assertEquals(BinaryNews.Settled(startable = true), settle(new, running = null))
    }
}
