#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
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

/**
 * Advances each active particle, updates its position and velocity, and marks it inactive when it
 * reaches the emitter lifetime. A custom callback can replace the emitter's built-in acceleration
 * step.
 */
void func_800AD1E4(Emitter *particleEmitter) {
    s32 particlesLeft;
    Particle *particleEntry;
    s32 v;
    s32 retiredState = -1;
    particlesLeft = particleEmitter->count;
    particleEntry = particleEmitter->list;
    if (particlesLeft != 0) {
        do {
            if (retiredState == particleEntry->state) {
            } else {
                particleEntry->state++;
                if (particleEntry->state == particleEmitter->max) {
                    particleEntry->state = retiredState;
                } else {
                    particleEntry->f4 = particleEntry->f4 + particleEntry->vx;
                    particleEntry->f8 = particleEntry->f8 + particleEntry->vy;
                    particleEntry->fC = particleEntry->fC + particleEntry->vz;
                    if (particleEmitter->cb != 0) {
                        particleEmitter->cb(particleEntry);
                    } else {
                        particleEntry->vx = particleEntry->vx + particleEmitter->accX;
                        particleEntry->vy = particleEntry->vy + particleEmitter->accY;
                        particleEntry->vz = particleEntry->vz + particleEmitter->accZ;
                    }
                    particleEntry->vx = particleEntry->vx * particleEmitter->scale;
                    particleEntry->vy = particleEntry->vy * particleEmitter->scale;
                    particleEntry->vz = particleEntry->vz * particleEmitter->scale;
                }
            }
            particlesLeft -= 1;
            particleEntry += 1;
        } while (particlesLeft != 0);
    }
}
