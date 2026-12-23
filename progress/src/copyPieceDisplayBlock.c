typedef struct { char b[4]; } U4;
typedef struct { U4 a, b, c; } Block;
typedef struct { char pad[4]; Block blk; } Dst;

void copyPieceDisplayBlock(Dst *arg0, Block *arg1) {
    arg0->blk = *arg1;
    *(s8 *)((char *)arg0 + 2) = 0;
}
