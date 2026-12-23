#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { f32 r; f32 g; f32 b; f32 a; } ColorRGBA;
typedef struct { f32 h; f32 l; f32 s; f32 a; } ColorHLSA;

/**
 * Clamps the input RGB channels and converts them to hue, lightness, and saturation while copying
 * alpha through.
 */
void func_800B13A8(ColorRGBA *rgb, ColorHLSA *hlsa) {
    f32 maximum = 0.0f;
    f32 minimum = 1.0f;
    s32 maxChannel;

    if (rgb->r > 1.0) {
        rgb->r = 1.0f;
    }
    if (rgb->g > 1.0) {
        rgb->g = 1.0f;
    }
    if (rgb->b > 1.0) {
        rgb->b = 1.0f;
    }
    if (rgb->r < 0.0) {
        rgb->r = 0.0f;
    }
    if (rgb->r < 0.0) {
        rgb->g = 0.0f;
    }
    if (rgb->b < 0.0) {
        rgb->b = 0.0f;
    }
    if (rgb->r > maximum) {
        maximum = rgb->r;
        maxChannel = 0;
    }
    if (rgb->g > maximum) {
        maximum = rgb->g;
        maxChannel = 1;
    }
    if (rgb->b > maximum) {
        maximum = rgb->b;
        maxChannel = 2;
    }
    if (rgb->r < minimum) {
        minimum = rgb->r;
    }
    if (rgb->g < minimum) {
        minimum = rgb->g;
    }
    if (rgb->b < minimum) {
        minimum = rgb->b;
    }
    hlsa->l = (maximum + minimum) * 0.5;
    if ((maximum - minimum) < 0.001) {
        hlsa->s = 0.0f;
        hlsa->h = 0.0f;
    } else {
        if (hlsa->l <= 0.5) {
            hlsa->s = (maximum - minimum) / (maximum + minimum);
        } else {
            hlsa->s = (maximum - minimum) / (2.0 + maximum + minimum);
        }
        maximum -= minimum;
        switch (maxChannel) {
        case 0:
            hlsa->h = (rgb->g - rgb->b) / maximum;
            break;
        case 1:
            hlsa->h = (rgb->b - rgb->r) / maximum + 2.0;
            break;
        case 2:
            hlsa->h = (rgb->r - rgb->g) / maximum + 4.0;
            break;
        }
        hlsa->h = hlsa->h / 6.0;
        if (hlsa->h < 0.0) {
            hlsa->h = hlsa->h + 1.0;
        }
    }
    rgb->a = hlsa->a;
}

