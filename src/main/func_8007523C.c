#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void bzero(void *, u16);
void initializeWonderParticle(s32, u8, u8);
void setWonderSceneParticleOrigin(void *, s16, s16);
s32 allocateScrollerAssetBuffer(u16);

typedef struct {
    u8 f0;
    u8 f1;
    s16 f2;
    s16 f4;
    u16 f6;
} Src;

typedef struct { u8 a, b; } Pair;

typedef struct {
    s16 f00;
    s16 f02;
    u16 f04;
    u8 f06[2];
    s32 f08;
    s32 f0C;
    s32 f10;
    u8 f14;
    u8 f15;
    u16 f16;
    u16 f18;
} Dst;

/** Allocates the Wonder scene particle buffers, initializes each particle, and applies scene settings. */
s32 func_8007523C(Dst *arg0, Src *arg1) {
    register s32 var_s0;
    register s32 var_s1;

    arg1->f1 = (u8)(arg1->f1 + 3);
    *(Pair *)((u8 *)arg0 + 0x14) = *(Pair *)arg1;
    arg0->f16 = (u16)(arg0->f14 * arg0->f15);
    arg0->f18 = arg0->f16;
    if ((s32)arg0->f18 >= 0x1000) {
        return 0;
    }
    arg0->f0C = allocateScrollerAssetBuffer(arg0->f18);
    arg0->f10 = allocateScrollerAssetBuffer(arg0->f18);
    bzero((void *)arg0->f0C, arg0->f18);
    bzero((void *)arg0->f10, arg0->f18);
    arg0->f04 = arg1->f6;
    arg0->f08 = allocateScrollerAssetBuffer((u16)(arg0->f04 * 0x14));
    var_s0 = arg0->f04;
    var_s1 = arg0->f08;
    if (var_s0 > 0) {
        do {
            initializeWonderParticle(var_s1, arg0->f14, arg0->f15);
            var_s0 -= 1;
            var_s1 += 0x14;
        } while (var_s0 > 0);
    }
    setWonderSceneParticleOrigin(arg0, arg1->f2, arg1->f4);
    return 1;
}
