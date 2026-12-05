#include "decompdecomp_sync_09ca221c940d329adefd.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec;
f32 func_800AFF04(void *, void *);

void func_800B0700(void *arg0, void *arg1, void *arg2, void *arg3) {
    f32 temp_fv0;
    f32 sp30;
    Vec sp24;

    sp24.x = ((Vec *)arg2)->x - ((Vec *)arg3)->x;
    sp24.y = ((Vec *)arg2)->y - ((Vec *)arg3)->y;
    sp24.z = ((Vec *)arg2)->z - ((Vec *)arg3)->z;
    sp30 = func_800AFF04(&sp24, arg1);
    temp_fv0 = func_800AFF04(arg3, arg1);
    *(f32 *)((s8 *)arg0 + 0) = -((Vec *)arg3)->x * ((Vec *)arg1)->x - sp30;
    *(f32 *)((s8 *)arg0 + 0x10) = -((Vec *)arg3)->x * ((Vec *)arg1)->y;
    *(f32 *)((s8 *)arg0 + 0x20) = -((Vec *)arg3)->x * ((Vec *)arg1)->z;
    *(f32 *)((s8 *)arg0 + 0x30) = ((Vec *)arg3)->x * (sp30 + temp_fv0);
    *(f32 *)((s8 *)arg0 + 4) = -((Vec *)arg3)->y * ((Vec *)arg1)->x;
    *(f32 *)((s8 *)arg0 + 0x14) = -((Vec *)arg3)->y * ((Vec *)arg1)->y - sp30;
    *(f32 *)((s8 *)arg0 + 0x24) = -((Vec *)arg3)->y * ((Vec *)arg1)->z;
    *(f32 *)((s8 *)arg0 + 0x34) = ((Vec *)arg3)->y * (sp30 + temp_fv0);
    *(f32 *)((s8 *)arg0 + 8) = -((Vec *)arg3)->z * ((Vec *)arg1)->x;
    *(f32 *)((s8 *)arg0 + 0x18) = -((Vec *)arg3)->z * ((Vec *)arg1)->y;
    *(f32 *)((s8 *)arg0 + 0x28) = -((Vec *)arg3)->z * ((Vec *)arg1)->z - sp30;
    *(f32 *)((s8 *)arg0 + 0x38) = ((Vec *)arg3)->z * (sp30 + temp_fv0);
    *(f32 *)((s8 *)arg0 + 0xC) = -((Vec *)arg1)->x;
    *(f32 *)((s8 *)arg0 + 0x1C) = -((Vec *)arg1)->y;
    *(f32 *)((s8 *)arg0 + 0x2C) = -((Vec *)arg1)->z;
    *(f32 *)((s8 *)arg0 + 0x3C) = temp_fv0;
}

