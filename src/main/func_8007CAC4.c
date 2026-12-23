#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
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

f32 cosineApproximation(f32);
f32 sineApproximation(f32);

/**
 * Advances five wonder scene motion records, wraps their phase values, and recalculates sine and
 * cosine offsets.
 */
void func_8007CAC4(void) {
    s32 i;
    Rec_8007CAC4 *p;

    p = &D_8011FE10;
    for (i = 5; i != 0; i--, p++) {
        p->m14 = p->m14 + p->m18;
        if ((f64)p->m14 > D_800DDF40) {
            p->m14 = (f32)((f64)p->m14 - D_800DDF48);
        }
        p->m4 = p->m4 + p->m8;
        if ((f64)p->m4 > D_800DDF50) {
            p->m4 = (f32)((f64)p->m4 - D_800DDF58);
        }
        p->mC = sineApproximation(p->m4) * p->m0;
        p->m10 = cosineApproximation(p->m4) * p->m0;
    }
}
