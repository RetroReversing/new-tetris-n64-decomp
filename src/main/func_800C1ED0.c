#include "decompdecomp_sync_8a930deb67d269440fa4.h"
#line 1 "func.c"
typedef struct { u8 p0, p1, f2, p3, f4, f5, f6, p7; } UnkRec;
typedef struct { s16 f0; u8 f2; u8 f3; } OutRec;
extern UnkRec __osPfsPifRam[];
extern u8 __osMaxControllers;
void func_800C1ED0(u8 *arg0, OutRec *arg1) {
    UnkRec *sp14; UnkRec spC; s32 sp8; u8 sp7;
    sp7 = 0;
    sp14 = __osPfsPifRam;
    for (sp8 = 0; sp8 < __osMaxControllers; sp8++, sp14++, arg1++) {
        spC = *sp14;
        arg1->f3 = (spC.f2 & 0xC0) >> 4;
        if (arg1->f3 == 0) {
            arg1->f0 = (spC.f5 << 8) | spC.f4;
            arg1->f2 = spC.f6;
            sp7 |= 1 << sp8;
        }
    }
    *arg0 = sp7;
}
