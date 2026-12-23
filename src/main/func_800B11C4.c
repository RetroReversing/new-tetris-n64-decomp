#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
f32 sampleHslHueCurve(f32);

typedef struct {
    f32 h;
    f32 s;
    f32 l;
    f32 a;
} Hsl;

typedef struct {
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} Rgb;

/** Converts an HSL color to RGBA by sampling the hue curve, applying saturation and lightness, and copying alpha. */
void func_800B11C4(Hsl *hsl, Rgb *rgba) {
    f32 hue;
    f32 m;
    f32 lightnessBlend;
    f32 blueFactor;
    f32 greenFactor;
    f32 redFactor;

    hue = hsl->h * 3.0;
    while (hue > 3.0) {
        hue -= 3.0;
    }
    while (hue < 0.0) {
        hue += 3.0;
    }
    redFactor = sampleHslHueCurve(hue) + sampleHslHueCurve(hue - 3.0);
    greenFactor = sampleHslHueCurve(hue - 1.0);
    blueFactor = sampleHslHueCurve(hue - 2.0);
    hue = hsl->s;
    if (hue <= 0.5) {
        hue = hue * (2.0 * hsl->l);
        rgba->r = redFactor * hue;
        rgba->g = greenFactor * hue;
        rgba->b = blueFactor * hue;
    } else {
        lightnessBlend = 2.0 * (hsl->s - 0.5);
        hue = (1.0 - lightnessBlend) * hsl->l;
        rgba->r = redFactor * hue + lightnessBlend;
        rgba->g = greenFactor * hue + lightnessBlend;
        rgba->b = blueFactor * hue + lightnessBlend;
    }
    rgba->a = hsl->a;
}

