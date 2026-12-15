#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80080F74(s32, u32);
s8 *func_80081458(s8 *, s32, s32);
typedef union { s32 w; u16 h; } U_sp3C;

struct __table_0_s32 { s32 a[1]; };
s32 func_800815A8(void) {
    s32 sp8C;
    s32 sp88;
    u8 sp5C[44];
    u8 *sp58;
    u8 *sp54;
    s8 sp44[16];
    s32 sp40;
    U_sp3C sp3C;
    u32 sp38;
    s32 sp34;
    u8 *sp30;
    u8 *sp2C;
    s32 sp28;
    s32 sp24;
    register s32 var_s0;

    sp8C = 1;
    sp88 = 0;
    do {
        sp44[sp88] = (s8) sp88;
    } while (++sp88 < 16);
    sp58 = (u8 *) ((s32) func_80080F74((s32) &sp5C, 4) + (s32) &sp5C);
    sp54 = sp58;
    sp40 = (s32) sp58 - (s32) &sp5C;
    if (sp40 >= 0) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    if (sp40 < 4) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    func_80081458((s8 *) &sp3C, 0xFF, 4);
    if (sp3C.h == 0xFFFF) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    if (sp3C.w == -1) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    if (sp3C.w == -1) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    if (sp3C.w == -1) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    if (sp8C == 1) {
        for (sp88 = 0; sp88 < 8; sp88++) {
            if ((sp54 + sp88 * 4) == (sp58 + (sp88 << 2))) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            sp8C &= var_s0;
        }
    }
    func_80081458((s8 *) &sp3C, 0, 4);
    if (sp3C.w == 0) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    if (sp3C.w == 0) {
        var_s0 = 1;
    } else {
        var_s0 = 0;
    }
    sp8C &= var_s0;
    sp8C &= 1;
    if (sp8C == 1) {
        sp88 = 0;
        do {
            ((struct __table_0_s32 *)(sp54))->a[sp88] = (s32) sp58;
        } while (++sp88 < 10);
        func_80081458((s8 *) sp54 + 4, 0, 0x20);
        if (*(s32 *) sp54 == (s32) sp58) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        sp8C &= var_s0;
        for (sp88 = 1; sp88 < 9; sp88++) {
            if (((struct __table_0_s32 *)(sp54))->a[sp88] == 0) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            sp8C &= var_s0;
        }
        if (*(s32 *)(sp54 + 0x24) == (s32) sp58) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        sp8C &= var_s0;
    }
    if (sp8C == 1) {
        sp38 = 1;
        sp34 = 4;
        var_s0 = func_80080F74((s32) &sp44[1], 4);
        sp38 += var_s0;
        sp30 = &sp44[sp38];
        if (((u32) sp30 & (sp34 - 1)) == 0) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        sp8C &= var_s0;
        if (sp38 != 0) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        sp8C &= var_s0;
        sp2C = &sp44[1];
        if ((u32) sp30 >= (u32) sp2C) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        sp8C &= var_s0;
        if (sp38 < (u32) (sp34 + 1)) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        sp8C &= var_s0;
        sp2C = &sp44[sp34 + 1];
        if ((u32) sp30 < (u32) sp2C) {
            var_s0 = 1;
        } else {
            var_s0 = 0;
        }
        sp8C &= var_s0;
        if (sp8C == 1) {
            sp28 = *(s32 *)(&sp44[sp38]);
            sp24 = *(s32 *)(&sp44[sp38 + sp34]);
            if (sp28 != 0) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            sp8C &= var_s0;
            if (sp24 != 0) {
                var_s0 = 1;
            } else {
                var_s0 = 0;
            }
            sp8C &= var_s0;
        }
    }
    return sp8C;
}

