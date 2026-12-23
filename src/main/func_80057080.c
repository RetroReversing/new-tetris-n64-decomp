#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
struct UnkStruct_80057080 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
};

/**
 * Resets placement bookkeeping fields and marks each of the four placement slots unavailable.
 */
void func_80057080(struct UnkStruct_80057080* playerState) {
    playerState->unk0 = 0;
    playerState->unk4 = 0;
    playerState->unk6 = 0;
    playerState->unk8 = 0xFF, playerState->unk9 = 0xFF, playerState->unkA = 0xFF, playerState->unkB = 0xFF;
}
