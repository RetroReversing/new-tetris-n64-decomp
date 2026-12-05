#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void * func_8008A5C8(s32, s32, u8); /* matched callee */
void func_8009DDF4(s32); /* matched callee */
s32 func_800A35EC(s32, s32); /* matched callee */
extern s32 D_800D3988;
extern s32 D_800D3D20;
extern u8 D_800D3D94;
extern s32 D_801235B0;

struct __rows_temp_s0_38 { struct { char p0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1c; char p20[0x4]; u16 m24; char p26[0x12]; } e[1]; };
s32 func_80091744(void *arg0, s32 arg1, s32 *arg2) {
    s32 filler;
    s32 sp28;
    register s8 *temp_s0;

    temp_s0 = (*(s32 **)((s8 *)arg0 + 0x124));
    func_800A35EC(0, 0xFF);
    if (D_800D3D94 != 0) {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 3U);
        return arg1;
    }
    if ((*(s32 *)((s8 *)arg0 + 0x114)) == 0) {
        func_8009DDF4((s32) arg0);
        if (D_800D3D20 != 0) {
            D_800D3D20 = 0;
        }
    }
    do { sp28 = 0; } while (0);
    if (((*(u16 *)((s8 *)temp_s0 + 0x24)) & 0x8000) != 0x8000) {
        do {
            if (!((((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m24) & 8)) {
                do { (((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m1c) = 0xA0; } while (0);
                do { (((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m10) = 0xFF; } while (0);
                do { (((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m14) = 0xFF; } while (0);
                do { (((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m18) = 0xFF; } while (0);
            }
        } while (((*(u16 *)((s8 *)(temp_s0 + (++sp28 * 0x38)) + 0x24)) & 0x8000) != 0x8000);
    }
    *arg2 = arg1;
    sp28 = arg1 + 1;
    (*(s32 *)((s8 *)(temp_s0 + (arg1 * 0x38)) + 0x1C)) = 0xA0;
    (*(s32 *)((s8 *)(temp_s0 + (arg1 * 0x38)) + 0x10)) = 0xFF;
    (*(s32 *)((s8 *)(temp_s0 + (arg1 * 0x38)) + 0x14)) = 0xFF;
    (*(s32 *)((s8 *)(temp_s0 + (arg1 * 0x38)) + 0x18)) = 0xFF;
    if (((((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m24) & 0x8000) != 0x8000) {
loop_10:
        if ((*(u16 *)((s8 *)((s32) temp_s0 + (sp28 * 0x38)) + 0x5C)) & 0x8000) {
            do { sp28 = 0; } while (0);
        }
        if ((((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m24) & 8) {
            if ((((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m24) & 0x200) {
                func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 1U);
                return sp28;
            }
            do { sp28 += 1; } while (0);
            if (((((struct __rows_temp_s0_38 *)temp_s0)->e[sp28].m24) & 0x8000) == 0x8000) {
                goto block_17;
            }
            goto loop_10;
        }
        else {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3988, 1U);
        return sp28;
    }}
block_17:
    return arg1;
}
