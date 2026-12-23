#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
u64 osGetTime(void);
extern u32 randomSeeds;
extern f32 randomUnitFloatValue;

/**
 * Stores the low 32 bits of the system time and uses the game’s integer calculation to set its initial
 * random float value. initializeVersusMenu calls this to seed the versus menu’s random state.
 */
void func_800A3550(void) {
    randomSeeds = (u32) osGetTime();
    randomUnitFloatValue = (f32) (randomSeeds / 100001U);
}
