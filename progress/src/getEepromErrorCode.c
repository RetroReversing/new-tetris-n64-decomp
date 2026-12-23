/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 eepromErrorCode;

/**
 * Returns the current EEPROM error code. Callers use this accessor to inspect EEPROM failures.
 */
s32 getEepromErrorCode(void) {
    return eepromErrorCode;
}
