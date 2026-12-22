#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800B110C(f32);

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

void func_800B11C4(Hsl *a, Rgb *b) {
    f32 h;
    f32 m;
    f32 e;
    f32 z;
    f32 y;
    f32 x;

    h = a->h * 3.0;
    while (h > 3.0) {
        h -= 3.0;
    }
    while (h < 0.0) {
        h += 3.0;
    }
    x = func_800B110C(h) + func_800B110C(h - 3.0);
    y = func_800B110C(h - 1.0);
    z = func_800B110C(h - 2.0);
    h = a->s;
    if (h <= 0.5) {
        h = h * (2.0 * a->l);
        b->r = x * h;
        b->g = y * h;
        b->b = z * h;
    } else {
        e = 2.0 * (a->s - 0.5);
        h = (1.0 - e) * a->l;
        b->r = x * h + e;
        b->g = y * h + e;
        b->b = z * h + e;
    }
    b->a = a->a;
}

