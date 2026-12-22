#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { f32 r; f32 g; f32 b; f32 a; } ColorRGBA;
typedef struct { f32 h; f32 l; f32 s; f32 a; } ColorHLSA;

void func_800B13A8(ColorRGBA *arg0, ColorHLSA *arg1) {
    f32 max = 0.0f;
    f32 min = 1.0f;
    s32 idx;

    if (arg0->r > 1.0) {
        arg0->r = 1.0f;
    }
    if (arg0->g > 1.0) {
        arg0->g = 1.0f;
    }
    if (arg0->b > 1.0) {
        arg0->b = 1.0f;
    }
    if (arg0->r < 0.0) {
        arg0->r = 0.0f;
    }
    if (arg0->r < 0.0) {
        arg0->g = 0.0f;
    }
    if (arg0->b < 0.0) {
        arg0->b = 0.0f;
    }
    if (arg0->r > max) {
        max = arg0->r;
        idx = 0;
    }
    if (arg0->g > max) {
        max = arg0->g;
        idx = 1;
    }
    if (arg0->b > max) {
        max = arg0->b;
        idx = 2;
    }
    if (arg0->r < min) {
        min = arg0->r;
    }
    if (arg0->g < min) {
        min = arg0->g;
    }
    if (arg0->b < min) {
        min = arg0->b;
    }
    arg1->l = (max + min) * 0.5;
    if ((max - min) < 0.001) {
        arg1->s = 0.0f;
        arg1->h = 0.0f;
    } else {
        if (arg1->l <= 0.5) {
            arg1->s = (max - min) / (max + min);
        } else {
            arg1->s = (max - min) / (2.0 + max + min);
        }
        max -= min;
        switch (idx) {
        case 0:
            arg1->h = (arg0->g - arg0->b) / max;
            break;
        case 1:
            arg1->h = (arg0->b - arg0->r) / max + 2.0;
            break;
        case 2:
            arg1->h = (arg0->r - arg0->g) / max + 4.0;
            break;
        }
        arg1->h = arg1->h / 6.0;
        if (arg1->h < 0.0) {
            arg1->h = arg1->h + 1.0;
        }
    }
    arg0->a = arg1->a;
}

