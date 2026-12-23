u64 osGetTime(void);
extern u32 D_80129340;
extern f32 randomUnitFloatValue;

/**
 * Reads the system time, stores its low 32 bits, and fills five timestamp and scaled-time samples with
 * those initial values.
 */
void initializeTimingSamples(void) {
    u8 sampleIndex;

    D_80129340 = (u32)osGetTime();
    randomUnitFloatValue = (f32)(D_80129340 / 100001U);
    for (sampleIndex = 1; sampleIndex < 5; sampleIndex++) {
        (&D_80129340)[sampleIndex] = D_80129340;
        (&randomUnitFloatValue)[sampleIndex] = randomUnitFloatValue;
    }
}
