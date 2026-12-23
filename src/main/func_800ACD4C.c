#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * When the animation flag is enabled, selects one of eight animation frames and stores its three
 * position values.
 */
void func_800ACD4C(void *animation, s32 frameIndex, f32 x, f32 y, f32 z)
{
    register void *frame;
    if ((*(s32 *)animation) & 0x800) {
        frameIndex = (frameIndex & 7) + 1;
        frame = (void *)(*(s32 *)((s8 *)(*(s32 **)((s8 *)animation + 8)) + 0x28) + (frameIndex << 6));
        *(f32 *)((s8 *)frame + 0x10) = x;
        *(f32 *)((s8 *)frame + 0x14) = y;
        *(f32 *)((s8 *)frame + 0x18) = z;
    }
}

