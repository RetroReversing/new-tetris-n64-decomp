#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_80064CE0(void *, u8, void *);
void func_8006CF08(u8 *, u8 *);
void func_8006FE38(void *, s16 *);
void func_80070D30(u8);
void func_80070EC8(void *);
void func_80070F70(void *);
void func_8007116C(u8);
extern void *D_8011FC10;

typedef struct { s16 lo; s16 hi; } UnkPair;

void func_80064FB0(u8 *arg0) {
    UnkPair f, e, d, c, b, a;
    register u16 temp_s0;
    register s32 var_s1;
    register u8 *temp_s2;

    func_80070D30(*arg0);
    func_8006CF08("AFTER", "Minos_SetAlpha");
    func_80070EC8(D_8011FC10);
    func_8006CF08("AFTER", "Minos_BeginRender");
    func_8007116C(1);
    func_8006CF08("AFTER", "Minos_SetVtxTransform");

    var_s1 = 0;
    c.hi = *(s16 *)(arg0 + 0xE);
    d.lo = *(s16 *)(arg0 + 0x10);
    d.hi = 0;
    e.hi = 0;
    e.lo = 0;
    f.lo = *(u16 *)(arg0 + 8) & 0x3FFF;
    temp_s0 = *(u16 *)(arg0 + 8);
    *(u16 *)(arg0 + 8) = *(u16 *)(arg0 + 8) & ~0x3FFF;

    if (var_s1 < 4) {
        do {
            func_80064CE0(arg0, var_s1, &a);
            c.lo = 0;
            b.lo = a.lo;
            b.hi = a.hi;
            temp_s2 = (u8 *)((s32)arg0 + var_s1 * 0x138 + 0x18);
            *(u8 *)(temp_s2 + 1) |= 1;
            func_8006CF08("AFTER", "Mino_SetUpdateFlag");
            func_8006FE38(temp_s2, &b.lo);
            func_8006CF08("AFTER", "Mino_Render");
            var_s1++;
        } while (var_s1 < 4);
    }

    *(u16 *)(arg0 + 8) = temp_s0;
    func_80070F70(D_8011FC10);
    func_8006CF08("AFTER", "Minos_EndRender");
}

