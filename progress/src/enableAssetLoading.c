/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 assetLoadingEnabled;

/**
 * Enables asset loading so asset creation and uncached loads can proceed.
 */
void enableAssetLoading(void) {
    assetLoadingEnabled = 1;
}
