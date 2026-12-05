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

s8 func_80046218(s8);                               /* extern */
s8 func_8004624C(s8);                               /* extern */
s32 func_80046388(s8);                              /* extern */
M2C_UNK func_80057338(void *);                      /* extern */
M2C_UNK func_80057460(M2C_UNK *, s32, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK func_8005BBFC(M2C_UNK *);                   /* extern */
M2C_UNK func_8005BE40(M2C_UNK *);                   /* extern */
M2C_UNK func_80077960(M2C_UNK *, void *, s32, s32, M2C_UNK *, s32, s32, s32, s32); /* extern */
s32 func_80077D88(void *, M2C_UNK *);               /* extern */
M2C_UNK sprintf();         /* extern */
extern s8 D_800CF830;
extern s8 D_800CF838;
extern M2C_UNK D_800CF844;
extern void *D_800CFB5C;
extern s32 D_800E1F80;
extern s32 D_800E1F84;
extern M2C_UNK D_800E20C0;

void func_80046B28(void) {
    M2C_UNK sp58;
    s32 sp50;
s32 __repair_result_sp50;
    s32 temp_t6;
    s32 temp_t7;
    s32 var_s3;
    s32 var_s4;
    s32 var_s5;
    s8 var_s1;
    s8 var_s2;
    u16 temp_s6;
    u8 *temp_s0;

    temp_s0 = D_800CFB5C;
    if (temp_s0 != NULL) {
        func_8005BBFC(&D_800E20C0);
        func_80057460(&D_800E20C0, D_800E1F80, D_800E1F84, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
        func_80057338(temp_s0 + 0xD4);
        if ((M2C_FIELD(temp_s0, s8 *, 3) != D_800CF838) || (func_80046218(D_800CF830) != M2C_FIELD(temp_s0, s8 *, 3))) {
            var_s1 = func_8004624C(M2C_FIELD(temp_s0, s8 *, 3));
        } else {
            var_s1 = D_800CF830;
        }
        if ((D_800CF830 != 0x30) && (var_s1 < 0x31)) {
            var_s3 = func_80046388(func_80046218(var_s1));
            if (D_800CF830 >= var_s1) {
                var_s2 = (var_s1 - (func_80046218(var_s1) * 7)) + 1;
            } else {
                var_s2 = 0;
            }
        } else {
            var_s3 = 0;
            var_s2 = 7;
        }
        func_80057338(temp_s0 + (var_s2 * 0x14) + 0x34);
        sprintf(&sp58, "%d", var_s3);
        func_80077960(&D_800E20C0, temp_s0 + 0xE8, (0x46 - (func_80077D88(temp_s0 + 0xE8, &sp58) / 2)) & 0xFFFF, 0xB4, &sp58, 0xFF, 0xFF, 0xFF, 0xFF);
        if (M2C_FIELD(temp_s0, u8 *, 2) != 0) {
            func_80057338(temp_s0 + 0xC);
            func_80057338(temp_s0 + 0x20);
        }
        sprintf(&sp58, "%s", *(&D_800CF844 + (M2C_FIELD(temp_s0, s8 *, 3) * 4)));
        func_80077960(&D_800E20C0, temp_s0 + 0xE8, (0xC8 - (func_80077D88(temp_s0 + 0xE8, &sp58) / 2)) & 0xFFFF, 0x50, &sp58, 0xFF, 0xFF, 0xFF, 0xFF);
        temp_s6 = M2C_FIELD(temp_s0, u16 *, 0x15C);
        var_s5 = 0x10E;
        if (M2C_FIELD(temp_s0, u8 *, 2) != 0) {
            sprintf(&sp58, "A");
            func_80077960(&D_800E20C0, temp_s0 + 0xE8, 0x82, 0x10E, &sp58, 0x7F, 0x7F, 0xFF, 0xFF);
            temp_t6 = (temp_s6 + 0x82) & 0xFFFF;
            temp_t7 = 0x10F & 0xFFFF;
            sprintf(&sp58, "ACCEPT");
            func_80077960(&D_800E20C0, temp_s0 + 0x160, temp_t6, temp_t7, &sp58, 0xFF, 0xFF, 0xFF, 0xFF);
            __repair_result_sp50 = func_80077D88(temp_s0 + 0x160, &sp58);
            var_s4 = (temp_t6 + (temp_s6 + __repair_result_sp50)) & 0xFFFF;
            var_s5 = (temp_t7 - 1) & 0xFFFF;
        } else {
            sprintf(&sp58, "ACCEPT");
            __repair_result_sp50 = func_80077D88(temp_s0 + 0x160, &sp58);
            var_s4 = ((temp_s6 * 2) + __repair_result_sp50 + 0x82) & 0xFFFF;
        }
        sprintf(&sp58, "B");
        func_80077960(&D_800E20C0, temp_s0 + 0xE8, var_s4, var_s5, &sp58, 0x7F, 0xFF, 0x7F, 0xFF);
        sprintf(&sp58, "BACK");
        func_80077960(&D_800E20C0, temp_s0 + 0x160, (var_s4 + temp_s6) & 0xFFFF, (var_s5 + 1) & 0xFFFF, &sp58, 0xFF, 0xFF, 0xFF, 0xFF);
        func_8005BE40(&D_800E20C0);
    }
}
