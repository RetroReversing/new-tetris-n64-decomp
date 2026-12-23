#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s32 w[3]; } S_words3;

s32 updateModelAnimation(s32, s32);
void copyWonderSceneState(void *, void *);
void setWonderSceneFloatParam(void *, f32);
s32 buildWonderSceneTexture();
s32 buildWonderRippleVertices(void *, f32, s32, f32, f32, f32);
s32 buildVerticalLookAtMatrix(s32, f32, f32, s32, f32, f32, f32);
s32 appendWonderSceneMatrixCommand(s32, void *, s32);
s32 drawBackdropTiles(void *, s32, void *, s32, s32, s32, s32);
s32 convertHslToRgb(f32 *, s32 *);
f32 cosineApproximation(f32);
f32 sineApproximation(f32);
extern u8 wonderSceneReady;
extern s32 D_800D3040;
extern f32 D_800D3130;
extern S_words3 D_800D3150;
extern f32 D_800D315C;
extern f32 D_800D3160;
extern f32 D_800D3164;
extern f32 D_800D3168;
extern f32 D_800D316C;
extern f32 D_800D3170;
extern f32 D_800D3174;
extern f32 D_800D3178;
extern f32 D_800D317C;
extern f32 D_800D3180;
extern f64 D_800DDFF0;
extern f64 D_800DDFF8;
extern f64 D_800DE000;
extern f64 D_800DE010;
extern f64 D_800DE008;
extern f64 D_800DE018;
extern f64 D_800DE020;
extern f64 D_800DE028;
extern f64 D_800DE030;
extern f64 D_800DE038;
extern u16 gEndScrollerPlayerIndex;
extern s32 aiPlacementTextBuffers;
extern s32 D_8011FE9C;
extern void *D_8011FEA8;
extern void *D_8011FEAC;
extern s32 D_801200B0;
extern u8 D_8038AD00;

/**
 * Updates the Wonder scene animation, advances its visual effects, and handles the scene's display
 * toggle.
 */
s32 func_8007DA00(s32 arg0) {
    f32 sp4C;
    f32 sp48;
    f32 sp44;
    S_words3 sp38;

    if (D_800D3040 != 0) {
        sp38 = D_800D3150;
        copyWonderSceneState(D_8011FEAC, &sp38);
        setWonderSceneFloatParam(D_8011FEAC, D_800D3180);
        arg0 = drawBackdropTiles(D_8011FEAC, arg0, (u8 *)&D_8038AD00 + ((gEndScrollerPlayerIndex ^ 1) * 0x3A980), 0xFA, 0xFA, 0xFA, 0xC0);
    }
    if ((wonderSceneReady == 0xD) && (*(s32 *)(*(s32 *)((s8 *)&aiPlacementTextBuffers + 0x1C) + 0) & 0x1000) && !(*(s32 *)(*(s32 *)((s8 *)&aiPlacementTextBuffers + 0x1C) + 4) & 0x1000)) {
        D_800D3040 ^= 1;
    }
    buildVerticalLookAtMatrix(D_8011FE9C, 0.0f, 0.0f, 0xC0A00000, 0.0f, 0.0f, 0.0f);
    arg0 = updateModelAnimation(arg0, D_8011FE9C);
    buildWonderRippleVertices(D_8011FEA8, (f32) (((f64) D_800D315C * 20.0) + 50.0), 0x40E00000, (f32) (((f64) cosineApproximation(D_800D316C) * D_800DDFF0) + D_800DDFF8), (f32) ((f64) D_800D315C * 120.0), 2.0f);
    sp44 = (f32) ((f64) sineApproximation(D_800D316C) * 5.0);
    sp48 = (f32) ((f64) sineApproximation(D_800D3174) * 6.0);
    sp4C = (f32) ((f64) cosineApproximation(D_800D316C) * 5.0);
    convertHslToRgb(&D_800D3130, &D_801200B0);
    D_800D3130 = (f32) ((f64) D_800D3130 + D_800DE000);
    if ((f64) D_800D3130 > 1.0) {
        D_800D3130 = (f32) ((f64) D_800D3130 - 1.0);
    }
    *(f32 *)((s8 *)D_8011FEA8 + 0xD8) = (f32) D_800D3178;
    *(f32 *)((s8 *)D_8011FEA8 + 0xE8) = (f32) ((f64) D_800D3178 + 1.5);
    arg0 = appendWonderSceneMatrixCommand(arg0, D_8011FEA8, D_8011FE9C);
    D_800D315C = D_800D315C + D_800D3160;
    if ((D_800D315C >= 1.0f) || (D_800D315C < -1.0f)) {
        D_800D315C -= D_800D3160;
        D_800D3160 = (f32) ((f64) D_800D3160 * -1.0);
    }
    D_800D3164 = D_800D3164 + D_800D3168;
    if (((f64) D_800D3164 > D_800DE008) || ((f64) D_800D3164 < D_800DE010)) {
        D_800D3164 -= D_800D3168;
        D_800D3168 = (f32) ((f64) D_800D3168 * -1.0);
    }
    D_800D316C = D_800D316C + D_800D3170;
    if ((f64) D_800D316C > D_800DE018) {
        D_800D316C = (f32) ((f64) D_800D316C - D_800DE020);
    }
    D_800D3174 = (f32) ((f64) D_800D3174 + D_800DE028);
    if ((f64) D_800D3174 > D_800DE030) {
        D_800D3174 = (f32) ((f64) D_800D3174 - D_800DE038);
    }
    D_800D3178 = D_800D3178 + D_800D317C;
    if ((f64) D_800D3178 > 1.0) {
        D_800D3178 = (f32) ((f64) D_800D3178 - 1.0);
    }
    buildWonderSceneTexture();
    return arg0;
}


