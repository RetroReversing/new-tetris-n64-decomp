#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 x; s8 y; u8 rot; u8 op; } Step;
typedef struct { s8 n; Step e[10]; } Path;
typedef struct { u8 m0; u8 flags; u8 limit; u8 m3; u8 m4; Path path; u8 lines[4]; } Ai;
typedef struct { u8 kind; u8 b; u8 c; } Cell;
typedef struct { Cell e[200]; } Board;
typedef struct { s16 score; u8 pad[6]; } Move;
typedef struct { u8 pad0[0xA]; u8 rot; u8 padB[6]; s8 x; s8 y; u8 shape; } Cur;
typedef struct { u8 m0; u8 next; u8 pad[0xA46]; } Player;
typedef struct { u8 pad[0x51F0]; Player p[2]; u8 pad2[4]; u8 who; } Game;
void advanceAiPlacementRows(u8 *, u8);
void initializeAiPlacementRecord(Path *, u8, s8, u8, u8);
void copyPieceCell(Step *, Step *);
void copySidewaysPiecePreviewCell(u8, Step *);
void buildAiPlacementCandidates(u8, u8);
s32 runAiPlacementTurn(Path *, u8);
s32 prepareAiPlacementCandidates(u8, u8);
void buildAiDisplayPlacements(u8, u8, s8);
s32 countValidBoardRows(u8 *);
s32 placePieceOnBoard(u8, u8, u8, u8);
void initializePieceVisuals(u8);
extern Ai *gAiPlacementData;
extern Board *gBoardCells;
extern s32 *sidewaysPiecePreviewAllocation;
extern u8 D_800E1F53;
extern u8 D_800E1F54;
extern s8 D_800E1F55;
extern Game *D_8011F230;
extern Cur *gCurrentFallingPiece;

/**
 * Chooses the AI's placement path, optionally compares moves using the next piece, and builds the
 * steps that place and clear the selected move. It also preserves the current piece state while
 * evaluating placements and appends a piece swap when that scores better.
 */
void func_80042B88(void) {
    register u8 forceFallback;
    register u8 useAlternatePiece;
    register u8 nextPiece;
    register s8 fallbackMode;
    register s8 candidateIndex;
    register s16 candidateScore;
    register Path *plannedPath;
    register Step *placementStep;
    u8 swapPiece;
    u8 currentPiece;
    Step fallbackPlacement;
    Step alternatePlacement;

    currentPiece = countValidBoardRows(&swapPiece);
    forceFallback = currentPiece > gAiPlacementData->limit;
    if ((forceFallback == 0) && ((swapPiece < 7) || (D_800E1F55 != -1))) {
        forceFallback = 1;
    }
    D_800E1F53 = swapPiece < 4;
    D_800E1F54 = (currentPiece > 0x5A) || (D_800E1F53 != 0);
    if (gAiPlacementData->flags & 1) {
        fallbackMode = 0;
    } else if (gAiPlacementData->flags & 2) {
        fallbackMode = 1;
    } else {
        fallbackMode = 2;
    }
    candidateIndex = 0;
    if (forceFallback != 0) {
        fallbackMode = 0;
    }
    swapPiece = 0;
    currentPiece = gCurrentFallingPiece->shape;
    nextPiece = D_8011F230->p[D_8011F230->who].next;
    useAlternatePiece = 0;
    buildAiPlacementCandidates(0, D_800E1F53);
    initializePieceVisuals(nextPiece);
    buildAiPlacementCandidates(1, D_800E1F53);
    initializePieceVisuals(currentPiece);
    if ((gAiPlacementData->flags & 8) && (forceFallback == 0)) {
        useAlternatePiece = prepareAiPlacementCandidates(0, D_800E1F53);
        candidateScore = 0;
        if (useAlternatePiece != 0) {
            copySidewaysPiecePreviewCell(candidateIndex, &alternatePlacement);
            candidateScore = ((Move *) *sidewaysPiecePreviewAllocation)[candidateIndex].score;
        }
        if ((candidateScore != 0x7FFF) && (currentPiece != nextPiece)) {
            initializePieceVisuals(nextPiece);
            if (prepareAiPlacementCandidates(1, D_800E1F53) != 0) {
                if (candidateScore < ((Move *) *sidewaysPiecePreviewAllocation)[candidateIndex].score) {
                    copySidewaysPiecePreviewCell(candidateIndex, &alternatePlacement);
                    swapPiece = 1;
                    useAlternatePiece = 1;
                } else {
                    initializePieceVisuals(currentPiece);
                }
            } else {
                initializePieceVisuals(currentPiece);
            }
        }
    }
    if ((forceFallback != 0) || (useAlternatePiece == 0)) {
        buildAiDisplayPlacements(forceFallback, 0, D_800E1F55);
        copySidewaysPiecePreviewCell(fallbackMode, &fallbackPlacement);
        candidateScore = ((Move *) *sidewaysPiecePreviewAllocation)[fallbackMode].score;
        if (currentPiece != nextPiece) {
            initializePieceVisuals(nextPiece);
            buildAiDisplayPlacements(forceFallback, 1, D_800E1F55);
            if (candidateScore < ((Move *) *sidewaysPiecePreviewAllocation)[fallbackMode].score) {
                copySidewaysPiecePreviewCell(fallbackMode, &fallbackPlacement);
                swapPiece = 1;
            } else {
                initializePieceVisuals(currentPiece);
            }
        }
    }
    plannedPath = &gAiPlacementData->path;
    initializeAiPlacementRecord(plannedPath, 0, -1, 4, 6);
    plannedPath->n = 1;
    plannedPath->e[1].op = 0;
    placementStep = &plannedPath->e[1];
    if (useAlternatePiece != 0) {
        copyPieceCell(placementStep, &alternatePlacement);
    } else {
        copyPieceCell(placementStep, &fallbackPlacement);
    }
    if (gAiPlacementData->flags & 8) {
        placePieceOnBoard(placementStep->x, placementStep->y, placementStep->rot, 8);
        for (candidateIndex = 0; candidateIndex < 20; candidateIndex++) {
            for (fallbackMode = 0; fallbackMode < 10; fallbackMode++) {
                if (gBoardCells->e[fallbackMode + candidateIndex * 10].kind == 7) {
                    break;
                }
            }
            if (fallbackMode == 10) {
                advanceAiPlacementRows(gAiPlacementData->lines, candidateIndex);
            }
        }
        placePieceOnBoard(placementStep->x, placementStep->y, placementStep->rot, 7);
    }
    fallbackMode = gCurrentFallingPiece->x;
    candidateIndex = gCurrentFallingPiece->y;
    candidateScore = gCurrentFallingPiece->rot;
    runAiPlacementTurn(plannedPath, D_800E1F53);
    gCurrentFallingPiece->x = fallbackMode;
    gCurrentFallingPiece->y = candidateIndex;
    gCurrentFallingPiece->rot = candidateScore;
    if (swapPiece != 0) {
        initializePieceVisuals(currentPiece);
        plannedPath->n++;
        plannedPath->e[plannedPath->n].op = 5;
        plannedPath->e[plannedPath->n].x = currentPiece;
    }
}

