/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 isGarbageRowSettled(s32);                             /* extern */

s32 findHighestSettledGarbageRow(void) {
    register s32 var_s0;

    var_s0 = 0x13;
    while (1) {
        if (isGarbageRowSettled(var_s0) != 0) {
            return var_s0;
        }
        var_s0 -= 1;
        if (var_s0 <= 0) {
            return 0;
        }
    }
}
