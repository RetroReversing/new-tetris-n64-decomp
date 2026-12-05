typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
    f32 mC;
    f32 m10;
    f32 m14;
    f32 m18;
} Rec_8007CAC4;

extern Rec_8007CAC4 D_8011FE10;
extern f64 D_800DDF40;
extern f64 D_800DDF48;
extern f64 D_800DDF50;
extern f64 D_800DDF58;

f32 func_800B7B40(f32);
f32 func_800B81D0(f32);

void func_8007CAC4(void) {
    s32 i;
    Rec_8007CAC4 *p;

    p = &D_8011FE10;
    i = 5;
    for (;;) {
        p->m14 = p->m14 + p->m18;
        if ((f64)p->m14 > D_800DDF40) {
            p->m14 = (f32)((f64)p->m14 - D_800DDF48);
        }
        p->m4 = p->m4 + p->m8;
        if ((f64)p->m4 > D_800DDF50) {
            p->m4 = (f32)((f64)p->m4 - D_800DDF58);
        }
        p->mC = func_800B81D0(p->m4) * p->m0;
        p->m10 = func_800B7B40(p->m4) * p->m0;
        p++;
        if (--i == 0) break;
    }
}
