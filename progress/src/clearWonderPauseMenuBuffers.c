extern void bzero(void *, s32);
extern char wonderPauseMenuTextBuffers[];

/**
 * Clears the four wonder pause menu text buffers using their fixed 0xB8-byte stride.
 */
void clearWonderPauseMenuBuffers(void) {
    s16 bufferIndex;

    bufferIndex = 0;
    do {
        bzero(wonderPauseMenuTextBuffers + bufferIndex * 0xB8, 0xB8);
    } while (++bufferIndex < 4);
}
