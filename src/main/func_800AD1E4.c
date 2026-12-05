#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct particle {
    u8 pad0[4];
    f32 f4;
    f32 f8;
    f32 fC;
    f32 vx;
    f32 vy;
    f32 vz;
    s32 state;
    u8 pad20[7];
} Particle;

typedef struct emitter {
    u8 pad0[0xC0];
    s32 count;
    Particle *list;
    u8 padC8[0xC];
    s32 max;
    u8 padD8[0x20];
    f32 accX;
    f32 accY;
    f32 accZ;
    u8 pad104[0x10];
    f32 scale;
    u8 pad118[4];
    void (*cb)(Particle *);
} Emitter;

void func_800AD1E4(Emitter *arg0) {
    s32 n;
    Particle *p;
    s32 v;
    s32 invalid = -1;
    n = arg0->count;
    p = arg0->list;
    if (n != 0) {
        do {
            if (invalid == p->state) {
            } else {
                p->state++;
                if (p->state == arg0->max) {
                    p->state = invalid;
                } else {
                    p->f4 = p->f4 + p->vx;
                    p->f8 = p->f8 + p->vy;
                    p->fC = p->fC + p->vz;
                    if (arg0->cb != 0) {
                        arg0->cb(p);
                    } else {
                        p->vx = p->vx + arg0->accX;
                        p->vy = p->vy + arg0->accY;
                        p->vz = p->vz + arg0->accZ;
                    }
                    p->vx = p->vx * arg0->scale;
                    p->vy = p->vy * arg0->scale;
                    p->vz = p->vz * arg0->scale;
                }
            }
            n -= 1;
            p += 1;
        } while (n != 0);
    }
}
