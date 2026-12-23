#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
/**
 * When transform updates are enabled, selects one of eight transform records and writes its
 * translation and scale values.
 */
void func_800ACD94(void *object, s32 transformIndex, f32 translateX, f32 translateY, f32 translateZ, f32 scale)
{
    register void *temp_v0;
    if ((*(s32 *)object) & 0x800) {
        transformIndex = transformIndex & 7;
        temp_v0 = *(void **)((s8 *)(*(s32 *)((s8 *)(*(s32 **)((s8 *)object + 8)) + 0x38)) + (transformIndex << 2));
        *(f32 *)((s8 *)temp_v0 + 0xC) = translateX;
        *(f32 *)((s8 *)temp_v0 + 0x10) = translateY;
        *(f32 *)((s8 *)temp_v0 + 0x14) = translateZ;
        *(f32 *)((s8 *)temp_v0 + 8) = scale;
    }
}
