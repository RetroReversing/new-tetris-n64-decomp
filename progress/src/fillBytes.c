/**
 * Fills a byte range with the requested value and returns the original destination pointer.
 */
s8 *fillBytes(s8 *destination, s32 fillValue, s32 byteCount) {
    s8 *writeCursor = destination;
    if (byteCount != 0) {
        for (;;) {
            byteCount -= 1;
            *writeCursor = fillValue;
            writeCursor += 1;
            if (byteCount == 0) break;
        }
    }
    return destination;
}
