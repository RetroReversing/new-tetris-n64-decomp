/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 assetLoadingEnabled;

/**
 * Disables asset loading by clearing the global asset loading flag. Asset creation and uncached
 * loading callers use this to turn off loading.
 */
void disableAssetLoading(void) {
    assetLoadingEnabled = 0;
}
