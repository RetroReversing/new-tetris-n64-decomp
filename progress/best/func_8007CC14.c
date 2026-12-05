extern s32 func_8007CAC4(void);
extern f32 func_800B7B40(f32);
extern f32 func_800B8340(f32);
extern f64 D_800DDF60, D_800DDF68, D_800DDF70, D_800DDF78;
extern f64 D_800DDF80, D_800DDF88, D_800DDF90, D_800DDF98;
extern u8 D_8011FD10[];
extern f32 D_8011FE10[];

void func_8007CC14(void) {
    f32 *sp44;
    s32 sp40;
    s32 sp3C;
    s32 sp38;
    f32 sp34;
    f32 sp30;
    f32 sp2C;
    f32 sp28;
    s8 *sp24;

    sp24 = (s8 *) D_8011FD10;
    for (sp3C = 0; (sp40 = sp3C) < 0x10; sp3C++) {
        sp40 = 0;
        sp30 = (f32) ((sp3C * 2) - 0x10) / 16.0f;
loop_2:
        sp34 = (f32) ((sp40 * 2) - 0x10) / 16.0f;
        sp28 = func_800B8340((sp34 * sp34) + (sp30 * sp30));
        if (D_800DDF60 < (f64) sp28) {
            sp28 = (f32) ((f64) sp28 - D_800DDF68);
            sp28 = (f32) ((f64) sp28 * D_800DDF70 + D_800DDF78);
            sp28 = (f32) ((f64) sp28 * D_800DDF80);
        } else {
            sp28 = (f32) ((f64) sp28 * D_800DDF88);
            sp28 = (f32) ((f64) sp28 + D_800DDF90);
        }
        if ((f64) sp28 < 0.0) {
            sp28 = 0.0f;
        }
        sp44 = D_8011FE10;
        sp38 = 0;
        sp2C = 0.0f;
loop_8:
        {
            register f32 t = func_800B7B40((sp34 * sp44[3]) + (sp30 * sp44[4]) + sp44[5]);
            sp2C = sp2C + t;
        sp38 = sp38 + 1;
        }
        sp44 += 7;
        if (sp38 < 5) {
            goto loop_8;
        }
        sp2C = (f32) ((f64) (sp2C / 5.0f) * 0.5);
        sp2C = (f32) ((f64) sp2C + 0.5);
        sp24[0] = (u8) ((f64) sp28 * D_800DDF98);
        sp24++;
        sp40++;
        if (sp40 < 0x10) {
            goto loop_2;
        }
    }
    func_8007CAC4();
}
