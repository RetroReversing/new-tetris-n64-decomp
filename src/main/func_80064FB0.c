#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void transformTrailVertex(void *, u8, void *);
void preserveRenderCallArguments(u8 *, u8 *);
void emitSpriteDisplayList(void *, s16 *);
void setTrailSystemMode(u8);
void loadSpriteTextureTile(void *);
void resetDisplayListState(void *);
void setTrailRenderMode(u8);
extern void *gCurrentTrail;

typedef struct { s16 lo; s16 hi; } UnkPair;

/**
 * Prepares the piece render state, draws its four subpieces, and restores the saved render flags. The
 * debug markers identify each stage of the render sequence.
 */
void func_80064FB0(u8 *arg0) {
    UnkPair f, e, d, c, b, a;
    register u16 temp_s0;
    register s32 var_s1;
    register u8 *temp_s2;

    setTrailSystemMode(*arg0);
    preserveRenderCallArguments("AFTER", "Minos_SetAlpha");
    loadSpriteTextureTile(gCurrentTrail);
    preserveRenderCallArguments("AFTER", "Minos_BeginRender");
    setTrailRenderMode(1);
    preserveRenderCallArguments("AFTER", "Minos_SetVtxTransform");

    var_s1 = 0;
    c.hi = *(s16 *)(arg0 + 0xE);
    d.lo = *(s16 *)(arg0 + 0x10);
    d.hi = 0;
    e.hi = 0;
    e.lo = 0;
    f.lo = *(u16 *)(arg0 + 8) & 0x3FFF;
    temp_s0 = *(u16 *)(arg0 + 8);
    *(u16 *)(arg0 + 8) = *(u16 *)(arg0 + 8) & ~0x3FFF;

    if (var_s1 < 4) {
        do {
            transformTrailVertex(arg0, var_s1, &a);
            c.lo = 0;
            b.lo = a.lo;
            b.hi = a.hi;
            temp_s2 = (u8 *)((s32)arg0 + var_s1 * 0x138 + 0x18);
            *(u8 *)(temp_s2 + 1) |= 1;
            preserveRenderCallArguments("AFTER", "Mino_SetUpdateFlag");
            emitSpriteDisplayList(temp_s2, &b.lo);
            preserveRenderCallArguments("AFTER", "Mino_Render");
            var_s1++;
        } while (var_s1 < 4);
    }

    *(u16 *)(arg0 + 8) = temp_s0;
    resetDisplayListState(gCurrentTrail);
    preserveRenderCallArguments("AFTER", "Minos_EndRender");
}

