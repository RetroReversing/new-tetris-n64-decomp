#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006D674(s32);                         /* extern */
s32 func_8008A5C8(s32 *, s32 *, s32);   /* extern */
s32 func_800A35EC(s32, s32);                /* extern */
extern s32 D_800D3A90;
extern s32 D_801235B0;

struct __rows_arg0_18 { char pad[0x18]; struct { s32 m0; } e[1]; };
struct __rows_arg0_1C { char pad[0x1C]; struct { s32 m0; } e[1]; };

void func_80068FF0(u8 *arg0, s32 arg1) {
  if ((s32) ((*(u8 *)((s8 *)arg0 + 5))) < 5)
  {
    func_8006D674(((struct __rows_arg0_18 *)arg0)->e[-(s32)(*(u8 *)((s8 *)arg0 + 5))].m0);
    func_8006D674(((struct __rows_arg0_1C *)arg0)->e[(*(u8 *)((s8 *)arg0 + 5))].m0);
    func_8008A5C8(&D_801235B0, &D_800D3A90, func_800A35EC(9, 0xC));
    (*(u8 *)((s8 *)arg0 + 5)) = (u8) ((*(u8 *)((s8 *)arg0 + 5)) + 1);
    (*(s8 *)((s8 *)arg0 + 3)) = 1;
    (*(s8 *)((s8 *)arg0 + 2)) = 0;
    return;
  }
  (*(s8 *)((s8 *)arg0 + 0)) = 3;
  (*(s8 *)((s8 *)arg0 + 3)) = 1;
  (*(s8 *)((s8 *)arg0 + 2)) = 0;
}

