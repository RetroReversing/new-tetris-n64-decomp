#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_ERROR(desc) (0)
#endif

M2C_UNK guMtxIdent(void *);                         /* extern */
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern void *gDisplayListHead;
extern void *gPieceTransformMatrix;

/**
 * Initializes the gameplay model and projection matrices, then appends their matrix, render mode, and
 * viewport commands to the display list.
 */
void func_8005FC78(void) {
    register u8 *renderState;
    register u8 *displayList;
    u8 *sp2C, *sp28, *sp24, *sp20;

    renderState = gPieceTransformMatrix;
    displayList = gDisplayListHead;
    guMtxIdent(renderState + 0x50);
    guMtxIdent(renderState + 0x10);
    M2C_FIELD(renderState, u16 *, 0x90) = 0xFFFFU;
    sp2C = displayList;
    M2C_FIELD(sp2C, s32 *, 0) = 0xDA380007;
    M2C_FIELD(sp2C, M2C_UNK **, 4) = (void *) (renderState + 0x50);
    displayList += 8;
    sp28 = displayList;
    M2C_FIELD(sp28, s32 *, 0) = 0xDB0E0000;
    M2C_FIELD(sp28, s32 *, 4) = (s32) M2C_FIELD(renderState, u16 *, 0x90);
    displayList += 8;
    sp24 = displayList;
    M2C_FIELD(sp24, s32 *, 0) = 0xDA380003;
    M2C_FIELD(sp24, M2C_UNK **, 4) = (void *) (renderState + 0x10);
    displayList += 8;
    sp20 = displayList;
    M2C_FIELD(sp20, s32 *, 0) = (s32) ((((s32) ((f32) D_800CFD60 * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) D_800CFD64 * 4.0f) & 0xFFF));
    M2C_FIELD(sp20, s32 *, 4) = (s32) ((((s32) ((f32) (D_800CFD68 - 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_800CFD6C - 1) * 4.0f) & 0xFFF));
    displayList += 8;
    gDisplayListHead = displayList;
}

