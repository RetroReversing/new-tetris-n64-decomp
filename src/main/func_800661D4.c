#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s16 lo; s16 hi; } Pair;
typedef struct { u8 pad0[0xA]; Pair size; u8 padE[0x10]; u8 scale; } Shape;
typedef struct { Shape *shape; u8 frame; } Anim;
typedef struct { u8 state; u8 kind; u8 pad2[0x51E]; u8 pad520[0x18]; u8 fade[0x510]; } Panel;
typedef struct { u8 pad0[8]; u16 scale; Pair size; Pair pos; } Obj;
typedef struct { u8 state; u8 pad1[0x12]; u8 kind; u8 pad14[0xC]; Obj obj; } Src;
typedef struct { Panel panel[2]; Pair target; u8 current; u8 active; u8 time; u8 pad1497; Anim anim; } Swap;

extern Shape *gPieceTypeDataPointers[];
void getPieceTypeDataPointer(Anim *, u8);
Pair getSwappedPieceMotionTarget(Anim *);
Pair getPieceSwapDisplayPositions(Anim *);
void setPiecePanelAnimationDeltas(Panel *, Pair, Pair, u16, s32, u16);
void setSwapAnimationVelocity(u8 *, s32);
void initializePieceAnimation(Panel *, u8, Pair, Pair, u16, s16);
void initializePieceSwapAnimation(u8 *, u8, Pair, Pair, u16, s16, s32);
void startCurrentPieceSwapIndicator(Swap *);

/** Updates both panels during a piece swap, then advances the active panel. */
void func_800661D4(Swap *swapState, Src *incomingPiece) {
    register Panel *activePanel;
    register Shape *pieceShape;
    register Obj *pieceObject;
    s32 pad;

    if (!swapState->active) {
        return;
    }
    activePanel = &swapState->panel[swapState->current];
    pieceShape = gPieceTypeDataPointers[activePanel->kind];
    getPieceTypeDataPointer(&swapState->anim, activePanel->kind);
    setPiecePanelAnimationDeltas(activePanel, getSwappedPieceMotionTarget(&swapState->anim), getPieceSwapDisplayPositions(&swapState->anim), swapState->anim.shape->scale << 14, 0x100, swapState->time);
    activePanel->state = 2;
    setSwapAnimationVelocity(activePanel->fade, swapState->time);
    activePanel = &swapState->panel[1 - swapState->current];
    pieceObject = &incomingPiece->obj;
    pieceShape = gPieceTypeDataPointers[incomingPiece->kind];
    initializePieceAnimation(activePanel, incomingPiece->kind, pieceObject->pos, pieceObject->size, pieceObject->scale, 0x100);
    setPiecePanelAnimationDeltas(activePanel, swapState->target, pieceShape->size, pieceShape->scale << 14, 0xC0, swapState->time);
    activePanel->state = 1;
    incomingPiece->state = 0;
    initializePieceSwapAnimation(activePanel->fade, incomingPiece->kind, swapState->target, pieceShape->size, pieceShape->scale << 14, 0xC0, swapState->time);
    swapState->current = 1 - swapState->current;
    startCurrentPieceSwapIndicator(swapState);
}

