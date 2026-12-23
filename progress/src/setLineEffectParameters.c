/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 lineEffectParameterA;
extern s32 lineEffectParameterB;
extern s32 lineEffectParameterC;

/**
 * Stores three parameters used to configure the line effect.
 */
void setLineEffectParameters(s32 parameterA, s32 parameterB, s32 parameterC) {
    lineEffectParameterA = parameterA;
    lineEffectParameterB = parameterB;
    lineEffectParameterC = parameterC;
}
