#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* identical to readPfsControllerStatus (matched), with its names changed by decompdecomp */
typedef struct { u8 p0, p1, f2, p3, f4, f5, f6, p7; } UnkRec;
typedef struct { s16 f0; u8 f2; u8 f3; } OutRec;
extern UnkRec __osContPifRam[];
extern u8 __osMaxControllers;
/**
 * Copies controller status fields from PIF RAM and returns a bitmask of controllers with valid status.
 */
void func_800B3290(u8 *connectedMask, OutRec *controllerStatuses) {
    UnkRec *pifController; UnkRec pifStatus; s32 controllerIndex; u8 validMask;
    validMask = 0;
    pifController = __osContPifRam;
    for (controllerIndex = 0; controllerIndex < __osMaxControllers; controllerIndex++, pifController++, controllerStatuses++) {
        pifStatus = *pifController;
        controllerStatuses->f3 = (pifStatus.f2 & 0xC0) >> 4;
        if (controllerStatuses->f3 == 0) {
            controllerStatuses->f0 = (pifStatus.f5 << 8) | pifStatus.f4;
            controllerStatuses->f2 = pifStatus.f6;
            validMask |= 1 << controllerIndex;
        }
    }
    *connectedMask = validMask;
}
