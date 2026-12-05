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
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */

s32 bcmp();
s32 bcopy();
s32 func_800B5CF0();
s32 osGbpakPower();
s32 osGbpakReadWrite();
extern char D_800D9520[];
extern char D_800D9550[];

s32 func_800B5B30(u8 *arg0, void *arg1, u8 *arg2) {
    s32 sp58;
    
    s32 sp88;
    s32 sp72[5];
    char sp5A[0x18];
    s32 sp28;
    s32 sp24;
    s32 *var_v1;
    s32 temp_t9;
    s32 temp_v0;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 var_a3;
    s32 var_v0;
    s32 var_v0_2;
    u8 temp_v0_4;
    int temp;
    int temp2;
    s32 temp3;

    var_v0 = func_800B5CF0(arg0);
    var_a3 = var_v0;
    if (var_v0 == 0xD) {
        var_v0 = func_800B5CF0(arg0);
        var_a3 = var_v0;
    }
    if (var_v0 == 0xD) {
        return 4;
    }
    if (var_v0 == 0) {
        temp2 = *arg2 & 1;
        
        if (!(temp2)) {
            temp_v0_2 = osGbpakPower(arg0, 1);
            if (temp_v0_2 != 0) {
                return temp_v0_2;
            }
        }
        temp_v0 = osGbpakReadWrite(arg0, 0, 0x100, &sp24, 0x60);
        if (temp_v0 != 0) {
            return temp_v0;
        }
        temp_v0_3 = func_800B5CF0(arg0, arg2);
        var_a3 = temp_v0_3;
        if (temp_v0_3 == 0xD) {
            var_a3 = 4;
        }
        if (var_a3 == 0) {
        sp88 = var_a3;
        if (bcmp(D_800D9520, &sp28, 0x30, var_a3) != 0) {
            return 4;
        }
        var_v1 = sp5A;
        var_v0_2 = (sp58 + sp58) & 0xFF;
        for (;;) {
            temp3 = M2C_FIELD(var_v1, u8 *, 3) + (var_v0_2    + M2C_FIELD(var_v1, u8 *, 1) + M2C_FIELD(var_v1, u8 *, 2));
            temp_t9 = (temp3 + M2C_FIELD(var_v1, u8 *, 0)) & 0xFF;
            var_v1 += 1;
            var_v0_2 = temp_t9;
if (!(var_v1 != sp72)) {
if ((temp_t9 + 0x19) & 0xFF) {
            return 4;
        }
        bcopy(&sp24, arg1, 0x50, sp88);
        temp_v0_4 = M2C_FIELD(arg1, u8 *, 0x47);
        var_a3 = sp88;
        if ((s32) temp_v0_4 < 0x14) {
            M2C_FIELD(arg0, s32 *, 0x4C) = (s32) *(D_800D9550 + temp_v0_4);
        }
        M2C_FIELD(arg0, s32 *, 0x50) = (s32) M2C_FIELD(arg1, u8 *, 0x49);
break;
}
}
        goto block_23;
    }
        else {
            goto block_23;
        }}
block_23:
    return var_a3;
}
