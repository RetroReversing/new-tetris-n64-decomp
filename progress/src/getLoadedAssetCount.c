/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 loadedAssetCount;

/**
 * Returns the current number of loaded assets. Asset management callers can use it to inspect the
 * loaded asset total.
 */
s32 getLoadedAssetCount(void) {
    return loadedAssetCount;
}
