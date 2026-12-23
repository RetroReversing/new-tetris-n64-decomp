#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Copies the animation values selected by the channel mask into the output buffer, reserving a slot
 * for every channel.
 */
void func_800A6AC8(u8 *channel) {
    void *animationData;
    s32 channelMask;
    f32 *output;
    f32 *input;
    animationData = *(void **)(channel + 0xC);
    *(s16 *)(channel + 6) = 1;
    *(void **)(channel + 8) = animationData;
    channelMask = *(s16 *)((u8 *)animationData + 2);
    input = *(f32 **)((u8 *)animationData + 4);
    output = *(f32 **)(channel + 0x10);
    while (channelMask != 0) {
        if (channelMask & 1) {
            *output = *input;
            input += 1;
        }
        output++;
        channelMask >>= 1;
    }
}
