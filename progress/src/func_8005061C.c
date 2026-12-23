/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern char wonderPauseMenuTextBuffers[];
extern void *gAiPlacementTargetText;

void func_8005061C(u8 arg0) {
    gAiPlacementTargetText = ((arg0) * 0xB8) + wonderPauseMenuTextBuffers;
}
