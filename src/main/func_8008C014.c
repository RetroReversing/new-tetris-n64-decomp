#include "decompdecomp_sync_ba2e006c05acd60c2917.h"
#line 1 "func.c"
s32 func_8008C0E0(void *);
s32 func_8008C104(void *);

/** Decodes three 32-bit and two 16-bit values from an audio command stream into the output record. */
void func_8008C014(u8 *commandBytes, void *decodedParameters) {
    *(s32 *)((s8 *)decodedParameters + 0) = func_8008C104(commandBytes);
    commandBytes += 4;
    *(s32 *)((s8 *)decodedParameters + 4) = func_8008C104(commandBytes);
    commandBytes += 4;
    *(s32 *)((s8 *)decodedParameters + 8) = func_8008C104(commandBytes);
    commandBytes += 4;
    *(s16 *)((s8 *)decodedParameters + 0xC) = func_8008C0E0(commandBytes);
    commandBytes += 2;
    *(s16 *)((s8 *)decodedParameters + 0xE) = func_8008C0E0(commandBytes);
    commandBytes += 2;
}
