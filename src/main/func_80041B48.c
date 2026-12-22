#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 type; u8 color; u8 id; } Cell;
extern Cell *D_800E1F30;

s32 func_80041B48(u8 arg0, u8 arg1, u8 *arg2, u8 *arg3, u8 *arg4) {
    register u8 t0;
    register u8 t1;
    register u8 t2;
    register u8 t3;
    register u8 t4;
    register u8 t5;
    Cell *spC;
    u8 sp8[4];
    u8 sp4[4];
    u8 sp3;
    u8 sp2;

    if ((arg0 >= 7) || (arg1 >= 0x11)) {
        return 0;
    }
    sp3 = 1;
    *arg2 = 0;
    t3 = 0;
    t5 = 0;
    spC = (Cell *)((u8 *)D_800E1F30 + (arg0 + arg1 * 10) * 3);
    for (t1 = arg1; t1 < arg1 + 4; t1++) {
        for (t0 = arg0; t0 < arg0 + 4; t0++, spC++) {
            if (spC->type == 0xA) {
                return 0;
            }
            if (spC->type != 7) {
                if (sp3 == 0 && t4 != spC->color) {
                    *arg2 = 1;
                }
                sp2 = 1;
                for (t2 = 0; t2 < t3; t2++) {
                    if (sp8[t2] != spC->id) {
                        continue;
                    }
                    sp4[t2]++;
                    sp2 = 0;
                }
                if (sp2 != 0) {
                    if (t3 == 4) {
                        return 0;
                    }
sp8[t3] = spC->id;
sp4[t3++] = 1;
sp3 = 0;
t4 = spC->color;
t5 |= 1 << t4;
                }
            }
           
        }
        spC += 6;
    }
    for (t2 = 0; t2 < t3; t2++) {
        if (sp4[t2] < 4) {
            return 0;
        }
    }
    *arg3 = t3;
    *arg4 = t5;
    return 1;
}

