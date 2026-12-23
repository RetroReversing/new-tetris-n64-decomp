#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Advances each stored position by its per-frame delta for up to the requested frame count. The count
 * is capped by the remaining motion frames and then subtracted from that field.
 */
void func_80065A0C(void *pieceMotion, u32 frameCount) {
    if (*(u8 *)((s8 *)pieceMotion + 0x1A) != 0) {
        if (*(u8 *)((s8 *)pieceMotion + 0x1A) < frameCount) {
            frameCount = *(u8 *)((s8 *)pieceMotion + 0x1A);
        }
        *(s16 *)((s8 *)pieceMotion + 0x12) += *(s16 *)((s8 *)pieceMotion + 0x16) * frameCount;
        *(s16 *)((s8 *)pieceMotion + 0x14) += *(s16 *)((s8 *)pieceMotion + 0x18) * frameCount;
        *(s16 *)((s8 *)pieceMotion + 0xA) += *(s16 *)((s8 *)pieceMotion + 0xE) * frameCount;
        *(s16 *)((s8 *)pieceMotion + 0xC) += *(s16 *)((s8 *)pieceMotion + 0x10) * frameCount;
        *(s16 *)((s8 *)pieceMotion + 6) += *(s16 *)((s8 *)pieceMotion + 8) * frameCount;
        *(u16 *)((s8 *)pieceMotion + 2) += *(s16 *)((s8 *)pieceMotion + 4) * frameCount;
        *(u8 *)((s8 *)pieceMotion + 0x1A) -= frameCount;
    }
}

