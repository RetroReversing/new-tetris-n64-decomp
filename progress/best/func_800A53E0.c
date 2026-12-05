f32 func_800B7B40(f32);
f32 func_800B81D0(f32);
void guNormalize(f32 *, f32 *, f32 *);
extern f64 D_800E09E0[];
typedef struct { f32 m[16]; } MtxCopy;

void func_800A53E0(const f32 *arg0, void *arg1) {
    f32 __repair_fzero = 0.0f;

    f32 sp90, sp8C, sp88, sp84, sp80, sp7C;
    f32 sp78, sp74, sp70, sp6C, sp68, sp64, sp5C;
    f32 sp58, sp54, sp50, sp4C, sp44, sp40;
    f32 sp38, sp34, sp30, sp2C, sp28, sp20;
    f32 temp2;
    f32 temp4;

    do {
    f32 temp;
    f32 temp3;
    do { temp3 = arg0[8];  } while (0);
    sp6C = arg0[10];
    sp88 = arg0[4] - (arg0[7]);
    temp2 = arg0[5] - temp3;
    temp = arg0[6] - (arg0[9]);
    sp8C = temp2;
    sp90 = temp;
    sp64 = arg0[6]; } while (0); sp5C = arg0[4];
    if (((f64) sp88 == 0.0) && ((f64) sp8C == 0.0) && ((f64) sp90 == 0.0)) {
        sp90 = -1.0f;
    }
    guNormalize(&sp88, &sp8C, &sp90);
    sp80 = __repair_fzero;
    sp84 = -sp88;
    sp7C = sp90;
    guNormalize(&sp7C, &sp80, &sp84);
    sp70 = sp8C * sp84 - sp90 * sp80;
    sp74 = sp90 * sp7C - sp84 * sp88;
    sp78 = sp88 * sp80 - sp7C * sp8C;
    sp50 = sp8C; sp54 = sp90; sp4C = sp88;
    sp50 = sp7C;
    do { sp20 = (f32) ((f64) sp6C * D_800E09E0[0]);
    sp6C = func_800B81D0(sp20);
    sp28 = func_800B7B40(sp20);
    sp38 = 1.0f;
    sp2C = sp7C * sp6C + sp70 * sp28;
    sp30 = sp80 * sp6C + sp74 * sp28;
    sp34 = sp84 * sp6C + sp78 * sp28;
    sp40 = -sp80 * sp28 + sp74 * sp6C;
    sp44 = -sp84 * sp28 + sp78 * sp6C;
    sp6C = 1.0f; sp58 = 1.0f; sp68 = 1.0f; } while (0);
    *(MtxCopy *)arg1 = *(MtxCopy *)&sp2C;
}
