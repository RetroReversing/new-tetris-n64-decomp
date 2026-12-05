#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
extern void bcopy(void *, void *, unsigned int);
extern s32 osVirtualToPhysical(s32);
extern unsigned char D_8012CF10[];

s32 *func_800B6680(s32 arg0) {
    s32 *sp1C;

    sp1C = (s32 *)&D_8012CF10;
    bcopy((void *)arg0, (void *)&D_8012CF10, 0x40);
    if (sp1C[4] != 0) {
        sp1C[4] = osVirtualToPhysical(sp1C[4]);
    }
    if (sp1C[6] != 0) {
        sp1C[6] = osVirtualToPhysical(sp1C[6]);
    }
    if (sp1C[8] != 0) {
        sp1C[8] = osVirtualToPhysical(sp1C[8]);
    }
    if (sp1C[10] != 0) {
        sp1C[10] = osVirtualToPhysical(sp1C[10]);
    }
    if (sp1C[11] != 0) {
        sp1C[11] = osVirtualToPhysical(sp1C[11]);
    }
    if (sp1C[12] != 0) {
        sp1C[12] = osVirtualToPhysical(sp1C[12]);
    }
    if (sp1C[14] != 0) {
        sp1C[14] = osVirtualToPhysical(sp1C[14]);
    }
    return sp1C;
}

