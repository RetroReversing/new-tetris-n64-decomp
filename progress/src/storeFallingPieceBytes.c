typedef struct { char b[4]; } U4;
/**
 * Writes a four-byte value into the falling piece record at byte offset 8. The caller supplies the
 * piece record and the packed bytes to store.
 */
void storeFallingPieceBytes(u8 *piece, U4 bytes) {
    *(U4 *)(piece + 8) = bytes;
}
