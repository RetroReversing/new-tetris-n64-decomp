#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { f32 x; f32 y; f32 z; } F32x3;

void func_800AD140(void *arg0, void *arg1, void *arg2) {
    void *v0;
    v0 = *(void **)((char *)arg0 + 0xCC);
    if (arg2 != NULL) {
        *(F32x3 *)((char *)v0 + 0x10) = *(F32x3 *)arg2;
    } else {
        *(f32 *)((char *)v0 + 0x10) = 0.0f;
        *(f32 *)((char *)v0 + 0x14) = 0.0f;
        *(f32 *)((char *)v0 + 0x18) = 0.0f;
    }
    if (arg1 != NULL) {
        *(F32x3 *)((char *)v0 + 0x4) = *(F32x3 *)arg1;
    } else {
        *(f32 *)((char *)v0 + 0x4) = 0.0f;
        *(f32 *)((char *)v0 + 0x8) = 0.0f;
        *(f32 *)((char *)v0 + 0xC) = 0.0f;
    }
    *(s32 *)((char *)v0 + 0x1C) = 0;
    *(s32 *)((char *)arg0 + 0xC8) = *(s32 *)((char *)arg0 + 0xC8) + 1;
    *(void **)((char *)arg0 + 0xCC) = (void *)((s32)*(void **)((char *)arg0 + 0xCC) + 0x28);
    if (*(s32 *)((char *)arg0 + 0xC0) == *(s32 *)((char *)arg0 + 0xC8)) {
        *(s32 *)((char *)arg0 + 0xC8) = 0;
        *(void **)((char *)arg0 + 0xCC) = *(void **)((char *)arg0 + 0xC4);
    }
}
