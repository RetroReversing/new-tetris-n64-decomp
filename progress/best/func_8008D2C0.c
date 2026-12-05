typedef struct S_sp38 { s32 m[16]; } S_sp38;
extern S_sp38 D_800D3CB0;
extern f64 D_800DFB78;
extern f64 D_800DFB80;
f64 func_8008D128(f64, s32 *);
f64 func_8008D290(f64, s32);

s16 func_8008D2C0(f64 arg0, f64 arg1, s32 arg2, u16 *arg3) {
    s16 spB6;
    f64 spA8;
    f64 spA4;
    f64 sp98;
    f64 sp94;
    f64 sp88;
    s32 sp84;
    s32 sp80;
    s32 sp7C;
    S_sp38 sp38;
    f64 temp_f20;
    f64 temp_f22;
    f64 temp_f6;
    double temp;
    double temp2;

    temp2 = 1.0 / (f64)arg2;
    temp = temp2;
    spA8 = temp;
    if (arg2 == 0) {
        if (arg1 >= arg0) {
            *arg3 = 0xFFFF;
            return 0x7FFF;
        }
        *arg3 = 0;
        return 0;
    }
    if (arg1 < 1.0) {
        arg1 = 1.0;
    }
    if (arg0 <= 0.0) {
        arg0 = 1.0;
    }
    sp38 = D_800D3CB0;
    sp84 = (s32)func_8008D290(spA8, 0x1E);
    sp88 = func_8008D128(arg1 / arg0, &sp80);
    sp7C = (s32)func_8008D290(sp88, 4);
    spA4 = (*(f64 *)((u8 *)sp38.m + (sp7C - 8) * 8) + (f64)sp80) * D_800DFB78;
    spA4 = spA4 / func_8008D290(1.0, 0x1E);
    sp94 = 1.0 + spA4;
    sp98 = 1.0;
    if (sp84 != 0) {
        do {
            if (sp84 & 1) {
                sp98 *= sp94;
            }
            sp84 >>= 1;
            sp94 *= sp94;
        } while (sp84);
    }
    temp_f22 = sp98 * sp98;
    sp98 = temp_f22;
    temp_f20 = sp98 * temp_f22;
    sp98 = temp_f20;
    temp_f6 = sp98 * temp_f20;
    spB6 = (s16)temp_f6;
    *arg3 = (s16)(s32)((temp_f6 - (f64)(f32)spB6) * D_800DFB80);
    return (s16)sp98;
}
