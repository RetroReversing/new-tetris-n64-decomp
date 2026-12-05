#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair;

void func_8006D17C(void *, u8, u8);
void func_80066048(s16 *, s32, s32, u8);
void func_80065FF0(s8 *);
s32 func_8006089C(u32);
void func_80065C74(u8 *, u8, Pair, Pair, u16, s16);
void func_8006576C(u8 *, u8, Pair, Pair, u16, s16, s32);
void func_80066464(s8 *);
extern char D_800D0110[];
extern u8 D_8011EF20;
extern u8 D_8011EF21;

void func_80066518(s8 *arg0, u32 *arg1, u8 arg2, u8 arg3, u8 arg4) {
    register u8 index;
    register void *ptr;

    func_8006D17C(arg0 + 0x1498, arg2, arg3);
    *(u8 *)(arg0 + 0x1496) = 0x10;
    func_80066048((s16 *)(arg0 + 0x1490), D_8011EF20, D_8011EF21, arg4);
    *(s8 *)(arg0 + 0x1494) = 0;
    func_80065FF0(arg0);
    func_80065FF0(arg0 + 0xA48);
    *arg1 = func_8006089C(*arg1);
    index = *arg1 % 7;
    ptr = *(void **)(D_800D0110 + (index * 4));
    func_80065C74(arg0, index, *(Pair *)(arg0 + 0x1490), *(Pair *)((u8 *)ptr + 0xA), *(u8 *)((u8 *)ptr + 0x1E) << 0xE, 0xC0);
    func_8006576C(arg0 + 0x538, index, *(Pair *)(arg0 + 0x1490), *(Pair *)((u8 *)ptr + 0xA), *(u8 *)((u8 *)ptr + 0x1E) << 0xE, 0xC0, *(u8 *)(arg0 + 0x1496));
    func_80066464(arg0);
}

