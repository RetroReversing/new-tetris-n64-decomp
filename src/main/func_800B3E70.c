#include "decompdecomp_sync_e4121f8525997dd72e2c.h"
#line 1 "func.c"
typedef struct { u8 a, b, c, d; u16 e; s8 f, g; } Unk;
extern u8 __osContPifRam[];
extern s32 D_8012CD3C;
extern u8 __osMaxControllers;
/**
 * Prepares the PIF RAM command buffer for reading controller input. It clears the buffer, writes one
 * controller status request per configured controller, and terminates the command list.
 */
void func_800B3E70(void) {
    s32 controllerIndex; Unk readCommand; u8 *pifCommand;
    pifCommand = __osContPifRam;
    for (controllerIndex = 0; controllerIndex < 15; controllerIndex++) ((s32 *)__osContPifRam)[controllerIndex] = 0;
    *(s32 *)((s8 *)__osContPifRam + 0x3C) = 1;
    readCommand.a = 0xff;
    readCommand.b = 1;
    readCommand.c = 4;
    readCommand.d = 1;
    readCommand.e = 0xffff;
    readCommand.f = -1;
    readCommand.g = -1;
    controllerIndex = 0;
    if ((s32)__osMaxControllers > 0) {
        do { *(Unk *)pifCommand = readCommand; pifCommand += 8; controllerIndex++; } while (controllerIndex < (s32)__osMaxControllers);
    }
    *pifCommand = 254;
}

