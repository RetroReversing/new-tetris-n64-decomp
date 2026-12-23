/**
 * Reads and returns the signal processor status register. The task yield check uses this hardware
 * value to determine SP state.
 */
s32 readSpTaskStatus(void) {
    return *(s32 *)0xA4040010;
}
