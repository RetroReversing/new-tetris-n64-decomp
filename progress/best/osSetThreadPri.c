/* Same-name source lead: osSetThreadPri in MICROMACHINES64TURBO; verified ROM source. Destination verification required. */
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

M2C_UNK __osDequeueThread(s32, void *);             /* extern */
s32 __osDisableInt();                               /* extern */
M2C_UNK __osEnqueueThread(s32, void *);             /* extern */
M2C_UNK __osRestoreInt(s32);                        /* extern */
M2C_UNK func_80080210(void **);                     /* extern */
extern void *D_8009A388;
extern void *D_8009A390;

typedef struct { u8 pad_0[0x4]; s32 f4; s32 f8; u8 pad_C[0x4]; u16 f10; } PtrRec_var_s0;
void osSetThreadPri(void *arg0, s32 arg1) {
    s32 temp_s2;
    void *var_s0;

    temp_s2 = __osDisableInt();
    var_s0 = arg0;
    if (var_s0 == NULL) {
        var_s0 = D_8009A390;
    }
    if (((PtrRec_var_s0 *) var_s0)->f4 != arg1) {
        ((PtrRec_var_s0 *) var_s0)->f4 = arg1;
        if ((var_s0 != D_8009A390) && (((PtrRec_var_s0 *) var_s0)->f10 != 1)) {
            __osDequeueThread(((PtrRec_var_s0 *) var_s0)->f8, var_s0);
            __osEnqueueThread(((PtrRec_var_s0 *) var_s0)->f8, var_s0);
        }
        if (M2C_FIELD(D_8009A390, s32 *, 4) < M2C_FIELD(D_8009A388, s32 *, 4)) {
            M2C_FIELD(D_8009A390, s16 *, 0x10) = 2;
            func_80080210(&D_8009A388);
        }
    }
    __osRestoreInt(temp_s2);
}
