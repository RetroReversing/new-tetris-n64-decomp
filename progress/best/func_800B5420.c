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

s32 __osCheckId(void *);                            /* extern */
s32 __osContRamRead(s32, s32, s32, s32 *);          /* extern */
s32 __osPfsRWInode(void *, u16 *, M2C_UNK, s32); /* extern */
s32 __osPfsSelectBank(void *, M2C_UNK);             /* extern */
M2C_UNK bcopy(M2C_UNK *, void *, M2C_UNK);          /* extern */

s32 func_800B5420(void *arg0, s32 arg1, u8 *arg2, f32 unused_parameter) {
    void *__repair_hdr_arg0 = arg0;
    
    s32 sp58[16];
    u16 sp34;
    s32 unksp35;
    char sp48[0x10];
    M2C_UNK sp44;
    u16 sp3E;
    s32 sp38;
    s32 temp_v0_4;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_s2 = 0;
    u16 var_at;
    u8 var_s0;
    s32 temp;
    s32 temp2;

    temp2 = M2C_FIELD(__repair_hdr_arg0, s32 *, 0x50);
    temp = temp2;
    if (!((arg1 >= temp) || (arg1 < 0)))
    {
    if (!(M2C_FIELD(__repair_hdr_arg0, s32 *, 0) & 1)) {
        return 5;
    }
    temp_v0_4 = __osCheckId(arg0);
    if (temp_v0_4 != 0) {
        return temp_v0_4;
    }
    if (M2C_FIELD(__repair_hdr_arg0, u8 *, 0x65) != 0) {
        temp_v0_3 = __osPfsSelectBank(arg0, 0);
        if (temp_v0_3 != 0) {
            return temp_v0_3;
        }
    }
    temp_v0_2 = __osContRamRead(M2C_FIELD(__repair_hdr_arg0, s32 *, 4), M2C_FIELD(__repair_hdr_arg0, s32 *, 8), (M2C_FIELD(__repair_hdr_arg0, s32 *, 0x5C) + arg1) & 0xFFFF, &sp38);
    if (temp_v0_2 != 0) {
        return temp_v0_2;
    }
    var_at = sp3E;
    if ((temp_v0_2 == 0) || (sp38 == 0)) {
        return 5;
    }
    var_s0 = 0xFF;
loop_16:
    sp34 = var_at;
    var_at = sp34;
    if ((s32) sp34 >= M2C_FIELD(arg0, s32 *, 0x60)) {
        if (var_s0 != (u8) sp34) {
            var_s0 = (u8) sp34;
            temp_v0 = __osPfsRWInode(arg0, (u16 *) &sp58[0], 0, (u8) sp34 & 0xFF);
            if (temp_v0 != 0) {
                return temp_v0;
            }
        }
        var_s2 += 1;
        var_at = (&sp58[0])[unksp35];
        goto loop_16;
    }
    if (sp34 != 1) {
        return 3;
    }
    M2C_FIELD(arg2, s32 *, 0) = (s32) (var_s2 << 8);
    M2C_FIELD(arg2, s32 *, 4) = sp38;
    M2C_FIELD(arg2, u16 *, 8) = temp_v0_2;
    bcopy(sp48, arg2 + 0xE, 0x10);
    bcopy(&sp44, arg2 + 0xA, 4);
    return 0;
    }
    return 5;
}
