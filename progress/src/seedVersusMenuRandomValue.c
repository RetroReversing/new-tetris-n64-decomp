u64 osGetTime(void);
extern u32 D_80129340;
extern f32 randomUnitFloatValue;

/**
 * Stores the low 32 bits of the system time and uses the game’s integer calculation to set its initial
 * random float value. initializeVersusMenu calls this to seed the versus menu’s random state.
 */
void seedVersusMenuRandomValue(void) {
    D_80129340 = (u32) osGetTime();
    randomUnitFloatValue = (f32) (D_80129340 / 100001U);
}
