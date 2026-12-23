/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
/**
 * Stores the current garbage row count through the supplied pointer. Board clearing and garbage
 * insertion routines use it to update that count.
 */
void setGarbageRowCount(s32 *garbageRowCount, s32 rowCount) {
    *garbageRowCount = rowCount;
}
