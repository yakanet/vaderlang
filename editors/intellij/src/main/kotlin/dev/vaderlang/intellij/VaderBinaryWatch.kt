package dev.vaderlang.intellij

// What a look at the binary tells the user, see `BinaryWatch`.
internal sealed interface BinaryNews {
    // The server runs an older binary than `stamp`, the one on disk.
    data class Rebuilt(val stamp: BinaryStamp) : BinaryNews

    // No server runs and there is no binary to start one with.
    data object Missing : BinaryNews

    // What was reported last no longer holds. `startable` when a binary came back
    // for the server that had none.
    data class Settled(val startable: Boolean) : BinaryNews
}

// Compares the binary on disk with the one the server was started with, one look
// after the other. Each state is reported once, and only when two looks in a row
// agree: a build removes the binary, then writes it, for a moment each.
internal class BinaryWatch {
    private var looked = false
    private var last: BinaryStamp? = null
    private var reported: BinaryNews? = null

    // `current` is the binary on disk, `running` the one the server was started with,
    // null for none.
    fun look(current: BinaryStamp?, running: BinaryStamp?): BinaryNews? {
        val steady = looked && current == last
        looked = true
        last = current
        if (!steady) return null

        val news = stateOf(current, running)
        val before = reported
        if (news == before) return null
        reported = news
        return news ?: BinaryNews.Settled(startable = before == BinaryNews.Missing && running == null)
    }

    private fun stateOf(current: BinaryStamp?, running: BinaryStamp?): BinaryNews? = when {
        // A running server goes on without its file.
        current == null && running == null -> BinaryNews.Missing
        current == null || running == null -> null
        current == running -> null
        else -> BinaryNews.Rebuilt(current)
    }
}
