#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
u64 __ll_mul(s32, s32, f32, u32);
u64 __ull_div(u64, u32, u32, u32);
f32 __ull_to_f(u64, u32);
extern u8 D_800D6228[];
extern u8 D_800D7430[];
extern s32 D_801295E0;
extern s32 D_801295E4;
extern s32 D_801295E8;
extern s32 D_801295EC;
extern s32 D_801295F0;
extern s32 D_801295F4;

/**
 * Draws three score progress bars using the current score counters, clamping each bar to its visible
 * range. It then draws the full-width background strip.
 */
void func_800A9010(void *displayList) {
    f32 progressLength;
    f32 firstBarLength;
    u64 scoreProgress;

    progressLength = (f32) ((u32) (D_801295E4 - D_801295E0) / 9765U);
    firstBarLength = 288.0f;
    if (progressLength <= 64.0f) {
        firstBarLength = 64.0f;
    }
    if ((progressLength > 64.0f) && (progressLength <= 128.0f)) {
        firstBarLength = 128.0f;
    }
    if ((progressLength > 128.0f) && (progressLength <= 192.0f)) {
        firstBarLength = 192.0f;
    }
    if (progressLength > 192.0f) {
        if (progressLength <= 256.0f) {
            firstBarLength = 256.0f;
        }
    }
    drawTexturedSprite(displayList, 0, D_800D7430, 0x120, 3, firstBarLength / 288.0f, 1.0f, 0x10, 0xD2, 0xFF, 0xFF, 0, 0x85);
    progressLength = (f32) ((u32) (D_801295EC - D_801295E8) / 9765U);
    if (progressLength < 2.0f) {
        progressLength = 2.0f;
    }
    if (progressLength > 288.0f) {
        progressLength = 288.0f;
    }
    drawTexturedSprite(displayList, 0, D_800D7430, 0x120, 3, progressLength / 288.0f, 1.0f, 0x10, 0xD5, 0xFF, 0, 0, 0x85);
    scoreProgress = __ll_mul(D_801295F0, D_801295F4, 0.0f, 0x40);
    scoreProgress = scoreProgress / 0xBB8;
    scoreProgress = scoreProgress / 0xD0;
    progressLength = (f32)scoreProgress;
    if (progressLength < 2.0f) {
        progressLength = 2.0f;
    }
    if (progressLength > 288.0f) {
        progressLength = 288.0f;
    }
    drawTexturedSprite(displayList, 0, D_800D7430, 0x120, 3, progressLength / 288.0f, 1.0f, 0x10, 0xD8, 0, 0xFF, 0, 0x85);
    drawTexturedSprite(displayList, 0, D_800D6228, 0x120, 8, 1.0f, 1.0f, 0x10, 0xDB, 0xFF, 0xFF, 0xFF, 0x85);
}

