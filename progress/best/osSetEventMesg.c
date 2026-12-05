/* Same-name source lead: osSetEventMesg in MICROMACHINES64TURBO; verified ROM source. Destination verification required. */
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 __osDisableInt();
s32 __osRestoreInt();
extern char D_800CCE00[];

void osSetEventMesg(s32 arg0, s32 arg1, s32 arg2) {
    s32 temp_a0;
    void *temp_s0;

    temp_a0 = __osDisableInt();
    temp_s0 = (arg0 * 8) + D_800CCE00;
    M2C_FIELD(temp_s0, s32 *, 0) = arg1;
    M2C_FIELD(temp_s0, s32 *, 4) = arg2;
    __osRestoreInt(temp_a0);
}
