typedef struct { char b[4]; } U4;
/**
 * Copies a four-byte piece offset value into the destination and returns that destination pointer.
 * getPieceCenterOffset uses it to copy offset data.
 */
U4 *copyFourBytePieceOffset(U4 *destination, U4 *source) {
    *destination = *source;
    return destination;
}
