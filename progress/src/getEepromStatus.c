/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s32 eepromStatus;

/**
 * Returns the current EEPROM status value. Callers use this accessor to check the global status.
 */
s32 getEepromStatus(void) {
    return eepromStatus;
}
