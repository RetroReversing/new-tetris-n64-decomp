#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f64 func_8008D128(f64, s32 *);
f64 func_8008D290(f64, s32);

s16 func_8008D2C0(f64 vol, f64 tgt, s32 count, u16 *ratel) {
    s16 s;
    f64 invn = 1.0 / count, eps, a, fs, mant;
    s32 i_invn, ex, indx;

    if (count == 0) {
        if (tgt >= vol) {
            *ratel = 0xFFFF;
            return 0x7FFF;
        } else {
            *ratel = 0;
            return 0;
        }
    }
    if (tgt < 1.0)
        tgt = 1.0;
    if (vol <= 0)
        vol = 1.0;
    {
        f64 logtab[] = { -0.912537, -0.752072, -0.607683, -0.476438,
                         -0.356144, -0.245112, -0.142019, -0.045804 };

        i_invn = (s32) func_8008D290(invn, 30);
        mant = func_8008D128(tgt / vol, &ex);
        indx = (s32) func_8008D290(mant, 4);
        eps = (logtab[indx - 8] + ex) * 0.69314718055994530942;
        eps /= func_8008D290(1.0, 30);
        fs = 1.0 + eps;
        a = 1.0;
        while (i_invn) {
            if (i_invn & 1)
                a = a * fs;
            fs *= fs;
            i_invn >>= 1;
        }
    }
    a *= (a *= (a *= a));
    s = (s16) a;
    *ratel = (s16) (0xFFFF * (a - (f32) s));
    return (s16) a;
}

