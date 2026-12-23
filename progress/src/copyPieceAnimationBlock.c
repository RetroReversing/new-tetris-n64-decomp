typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { char pad[2]; Block blk; } Dst;

/** Copies a piece animation block into the destination object's animation data. */
void copyPieceAnimationBlock(Dst *destination, Block *animationBlock) {
    destination->blk = *animationBlock;
}
