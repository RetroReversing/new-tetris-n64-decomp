#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_800B0F08(void *arg0, f32 arg1) {
    f32 temp_fa1;
    f32 temp_fv0;
    f32 temp_fv1;
    f32 two;

    temp_fv0 = arg1 * arg1;
    temp_fv1 = temp_fv0 * arg1;
    temp_fa1 = 6.0f * temp_fv1;
    two = temp_fv0 + temp_fv0;
    *(f32 *)((char *)arg0 + 0x18) = arg1;
    *(f32 *)((char *)arg0 + 0xC) = 1.0f;
    *(f32 *)((char *)arg0 + 0) = 0.0f;
    *(f32 *)((char *)arg0 + 0x14) = temp_fv0;
    *(f32 *)((char *)arg0 + 4) = 0.0f;
    *(f32 *)((char *)arg0 + 8) = 0.0f;
    *(f32 *)((char *)arg0 + 0x1C) = 0.0f;
    *(f32 *)((char *)arg0 + 0x10) = temp_fv1;
    *(f32 *)((char *)arg0 + 0x28) = 0.0f;
    *(f32 *)((char *)arg0 + 0x2C) = 0.0f;
    *(f32 *)((char *)arg0 + 0x34) = 0.0f;
    *(f32 *)((char *)arg0 + 0x38) = 0.0f;
    *(f32 *)((char *)arg0 + 0x3C) = 0.0f;
    *(f32 *)((char *)arg0 + 0x20) = temp_fa1;
    *(f32 *)((char *)arg0 + 0x30) = temp_fa1;
    *(f32 *)((char *)arg0 + 0x24) = two;
}

