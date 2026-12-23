#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
typedef struct S_800B3978 {
    u8 f0, f1, f2, f3, f4, f5;
    u8 rest[0x21];
} S_800B3978;
extern s32 __osContAddressCrc(s32, u8 *);

/**
 * Builds the motor pak command packet in the supplied buffer, zeroing the requested prefix and
 * appending the command trailer.
 */
void func_800B3978(s32 paddingLength, u8 *commandBuffer) {
    u8 *writeCursor = commandBuffer;
    S_800B3978 motorPakCommand;
    s32 paddingIndex;

    motorPakCommand.f0 = 0xFF;
    motorPakCommand.f1 = 0x23;
    motorPakCommand.f2 = 1;
    motorPakCommand.f3 = 3;
    motorPakCommand.f4 = 0xC0;
    motorPakCommand.f5 = __osContAddressCrc(0x600, commandBuffer) | 0xC000;

    if (paddingLength != 0) {
        for (paddingIndex = 0; paddingIndex < paddingLength; paddingIndex++) {
            *writeCursor++ = 0;
        }
    }
    *(S_800B3978 *)writeCursor = motorPakCommand;
    writeCursor += 0x27;
    *writeCursor = 0xFE;
}

