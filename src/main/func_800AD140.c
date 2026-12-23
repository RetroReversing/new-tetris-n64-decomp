#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } F32x3;

/**
 * Appends one keyframe to the animation buffer, copying optional rotation and position vectors and
 * zeroing missing vectors. It advances the buffer cursor and wraps it back to the buffer start when
 * the configured keyframe count is reached.
 */
void func_800AD140(void *animation, void *rotation, void *position) {
    void *keyframe;
    keyframe = *(void **)((char *)animation + 0xCC);
    if (position != NULL) {
        *(F32x3 *)((char *)keyframe + 0x10) = *(F32x3 *)position;
    } else {
        *(f32 *)((char *)keyframe + 0x10) = 0.0f;
        *(f32 *)((char *)keyframe + 0x14) = 0.0f;
        *(f32 *)((char *)keyframe + 0x18) = 0.0f;
    }
    if (rotation != NULL) {
        *(F32x3 *)((char *)keyframe + 0x4) = *(F32x3 *)rotation;
    } else {
        *(f32 *)((char *)keyframe + 0x4) = 0.0f;
        *(f32 *)((char *)keyframe + 0x8) = 0.0f;
        *(f32 *)((char *)keyframe + 0xC) = 0.0f;
    }
    *(s32 *)((char *)keyframe + 0x1C) = 0;
    *(s32 *)((char *)animation + 0xC8) = *(s32 *)((char *)animation + 0xC8) + 1;
    *(void **)((char *)animation + 0xCC) = (void *)((s32)*(void **)((char *)animation + 0xCC) + 0x28);
    if (*(s32 *)((char *)animation + 0xC0) == *(s32 *)((char *)animation + 0xC8)) {
        *(s32 *)((char *)animation + 0xC8) = 0;
        *(void **)((char *)animation + 0xCC) = *(void **)((char *)animation + 0xC4);
    }
}
