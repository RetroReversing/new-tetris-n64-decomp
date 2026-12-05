/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

M2C_UNK osInvalDCache(s32, M2C_UNK);           /* extern */
s32 osVirtualToPhysical(s32 arg0, s32);                       /* extern */
M2C_UNK osWritebackDCache(s32, M2C_UNK, s32);       /* extern */
extern s32 D_A4800000;
extern s32 D_A4800004;
extern s32 D_A4800010;
extern s32 D_A4800018[];

s32 func_800BB660(s32 arg0, s32 arg1) {
    if (D_A4800018[0] & 3) {
        return -1;
    }
    if (arg0 == 1) {
        osWritebackDCache(arg1, 0x40, arg0);
    }
    D_A4800000 = osVirtualToPhysical(arg0, arg1);
    if (arg0 == 0) {
        D_A4800004 = 0x1FC007C0;
    } else {
        D_A4800010 = 0x1FC007C0;
    }
    if (arg0 == 0) {
        osInvalDCache(arg1, 0x40);
    }
    return 0;
}
