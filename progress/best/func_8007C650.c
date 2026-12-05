f32 func_800B81D0(f32);

extern f32 D_800D30A8;
extern f64 D_800DDEF0;
extern f64 D_800DDEF8;
extern f64 D_800DDF00;
extern f64 D_800DDF08;
extern f64 D_800DDF10;
extern f64 D_800DDF18;
extern s8 D_8011FD10[];

void func_8007C650(void) {
    s32 sp34;
    s32 sp30;
    f32 sp2C;
    f32 sp28;
    f32 sp24;
    f32 sp20;
    s8 *sp1C;
    s32 dummy;

    sp1C = D_8011FD10;
    sp30 = 0;
    do {
        sp34 = 0;
        sp28 = (f32)((sp30 * 2) - 0x10) / 16.0f;
        do {
            sp2C = (f32)((sp34 * 2) - 0x10) / 16.0f;
            sp24 = sp2C * sp2C + sp28 * sp28;
            sp20 = (f32)(1.0 - (f64)sp24);
            if ((f64)sp20 < 0.0) {
                sp20 = 0.0f;
            }
            sp24 = (f32)((((f64)func_800B81D0(sp24 * 12.0f - D_800D30A8) * D_800DDEF0) + D_800DDEF8) * (f64)sp20);
            *sp1C++ = (s8)(u32)((f64)sp24 * D_800DDF00);
        } while (++sp34 < 0x10);
    } while (++sp30 < 0x10);
    D_800D30A8 = (f32)((f64)D_800D30A8 + D_800DDF08);
    if ((f64)D_800D30A8 > D_800DDF10) {
        D_800D30A8 = (f32)((f64)D_800D30A8 - D_800DDF18);
    }
}
