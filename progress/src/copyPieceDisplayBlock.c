typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { char pad[4]; Block blk; } Dst;

/**
 * Copies a four-byte piece display block into the destination, then clears the destination field at
 * byte offset 2.
 */
void copyPieceDisplayBlock(Dst *destination, Block *source) {
    destination->blk = *source;
    *(s8 *)((char *)destination + 2) = 0;
}
