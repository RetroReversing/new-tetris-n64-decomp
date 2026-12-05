#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern char D_800DF324[];
extern char D_800DF370[];
static s32 D_800DF2F4;
static s32 D_800DF340;
void func_80084C98(void *arg0) {
  s32 i;
  func_8008780C(arg0);
  func_8004A34C();
  if (*(s32 *)((char *)arg0 + 0x444) != 0) {
    func_800B3BFC(&D_800DF2F4, D_800DF324, *(s32 *)((char *)arg0 + 0x444), func_8007E4A4());
    func_8007E328(*(s32 *)((char *)arg0 + 0x444));
    *(s32 *)((char *)arg0 + 0x444) = 0;
  }
  for (i = 0; i < (s32)*(u8 *)((char *)arg0 + 0x41D); i++) {
    if (*(s32 *)((char *)(*(s32 **)((char *)arg0 + 0x438)) + i * 0x14) != 0) {
      func_800B3BFC(&D_800DF340, D_800DF370, *(s32 *)((char *)(*(s32 **)((char *)arg0 + 0x438)) + i * 0x14), func_8007E4A4());
      func_8007E328(*(s32 *)((char *)(*(s32 **)((char *)arg0 + 0x438)) + i * 0x14));
      *(s32 *)((char *)(*(s32 **)((char *)arg0 + 0x438)) + i * 0x14) = 0;
    }
  }
}
