#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 resetPieceBlockTransform(s32, s32);
/**
 * Resets the transform of each of the 16 blocks in a menu entry.
 */
void func_8009DDF4(s32 menuEntry) {
    s32 blockIndex;
    blockIndex = 0;
    blockIndex = 0;
    do {
        resetPieceBlockTransform(menuEntry, blockIndex);
    } while (++blockIndex < 0x10);
}

