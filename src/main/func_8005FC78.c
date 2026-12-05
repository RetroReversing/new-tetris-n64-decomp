#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

M2C_UNK guMtxIdent(void *);                         /* extern */
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern void *D_800E20C0;
extern void *D_8011F260;

void func_8005FC78(void) {
    register u8 *temp_s0;
    register u8 *p;
    u8 *sp2C, *sp28, *sp24, *sp20;

    temp_s0 = D_8011F260;
    p = D_800E20C0;
    guMtxIdent(temp_s0 + 0x50);
    guMtxIdent(temp_s0 + 0x10);
    M2C_FIELD(temp_s0, u16 *, 0x90) = 0xFFFFU;
    sp2C = p;
    M2C_FIELD(sp2C, s32 *, 0) = 0xDA380007;
    M2C_FIELD(sp2C, M2C_UNK **, 4) = (void *) (temp_s0 + 0x50);
    p += 8;
    sp28 = p;
    M2C_FIELD(sp28, s32 *, 0) = 0xDB0E0000;
    M2C_FIELD(sp28, s32 *, 4) = (s32) M2C_FIELD(temp_s0, u16 *, 0x90);
    p += 8;
    sp24 = p;
    M2C_FIELD(sp24, s32 *, 0) = 0xDA380003;
    M2C_FIELD(sp24, M2C_UNK **, 4) = (void *) (temp_s0 + 0x10);
    p += 8;
    sp20 = p;
    M2C_FIELD(sp20, s32 *, 0) = (s32) ((((s32) ((f32) D_800CFD60 * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) D_800CFD64 * 4.0f) & 0xFFF));
    M2C_FIELD(sp20, s32 *, 4) = (s32) ((((s32) ((f32) (D_800CFD68 - 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_800CFD6C - 1) * 4.0f) & 0xFFF));
    p += 8;
    D_800E20C0 = p;
}

