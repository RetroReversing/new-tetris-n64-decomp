#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
s32 clearWonderViewerBuffer(s32 *, s32, s32);
f32 cosineApproximation(f32);
f32 sineApproximation(f32);
void guMtxF2L(f32 *, void *);
struct __record_18_40 { char pad[0x18]; struct { char b[0x40]; } a[1]; };
typedef struct Rec_func_800AE70C_arg0 {
    s32 m0;
    s32 m4;
    u8 pad8[0x8];
    s32 m10;
    u8 pad14[0x114];
    f32 m128;
    f32 m12C;
    u8 pad130[0x4];
    f32 m134;
    f32 m138;
    u8 pad13C[0x4];
    f32 m140;
} Rec_func_800AE70C_arg0;
/**
 * Builds the backdrop view matrix for the selected tile from its scale, angle, and dimensions. It
 * stores the converted matrix in the tile's graphics record.
 */
void func_800AE70C(Rec_func_800AE70C_arg0 *arg0)
{
  f32 mtx[16];
  f32 d1;
  f32 sp48, sp44;
  f32 d2;
  f32 sp3C, sp38, sp34;
  f32 d3;
  f32 sp2C, sp28;
  f32 temp_fv0;
  sp34 = sineApproximation(arg0->m140);
  temp_fv0 = cosineApproximation(arg0->m140);
  sp2C = (f32) arg0->m0 * 0.5f;
  sp28 = (f32) arg0->m4 * 0.5f;
  sp44 = arg0->m134 * sp34;
  sp48 = arg0->m134 * temp_fv0;
  sp38 = -temp_fv0 * arg0->m138;
  sp3C = arg0->m138 * sp34;
  clearWonderViewerBuffer((s32 *)mtx, 0, 0x20);
  mtx[0] = sp44;
  mtx[1] = sp48;
  mtx[4] = sp38;
  mtx[5] = sp3C;
  mtx[10] = 1.0f;
  mtx[15] = 1.0f;
  mtx[12] = (f32) ((f64) ((-sp44 * sp2C - sp38 * sp28) + arg0->m128 + sp2C) - 0.5);
  mtx[13] = (f32) ((f64) ((-sp48 * sp2C - sp28 * mtx[5]) + arg0->m12C + sp28) - 0.5);
  guMtxF2L(mtx, (void *)((u8 *)&((struct __record_18_40 *)(arg0))->a[arg0->m10]));
}
