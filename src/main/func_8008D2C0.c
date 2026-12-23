#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
f64 normalizeEnvelopeRate(f64, s32 *);
f64 scaleEnvelopeRateByPowerOfTwo(f64, s32);

/**
 * Computes the exponential volume ramp rate and fractional remainder needed to move from the current
 * volume to the target over the requested frames.
 */
s16 func_8008D2C0(f64 currentVolume, f64 targetVolume, s32 rampFrames, u16 *rateRemainder) {
    s16 s;
    f64 invn = 1.0 / rampFrames, eps, a, fs, mant;
    s32 i_invn, ex, indx;

    if (rampFrames == 0) {
        if (targetVolume >= currentVolume) {
            *rateRemainder = 0xFFFF;
            return 0x7FFF;
        } else {
            *rateRemainder = 0;
            return 0;
        }
    }
    if (targetVolume < 1.0)
        targetVolume = 1.0;
    if (currentVolume <= 0)
        currentVolume = 1.0;
    {
        f64 logtab[] = { -0.912537, -0.752072, -0.607683, -0.476438,
                         -0.356144, -0.245112, -0.142019, -0.045804 };

        i_invn = (s32) scaleEnvelopeRateByPowerOfTwo(invn, 30);
        mant = normalizeEnvelopeRate(targetVolume / currentVolume, &ex);
        indx = (s32) scaleEnvelopeRateByPowerOfTwo(mant, 4);
        eps = (logtab[indx - 8] + ex) * 0.69314718055994530942;
        eps /= scaleEnvelopeRateByPowerOfTwo(1.0, 30);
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
    *rateRemainder = (s16) (0xFFFF * (a - (f32) s));
    return (s16) a;
}

