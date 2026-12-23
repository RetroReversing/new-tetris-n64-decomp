#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 *gAiPieceList;
s32 approachAiPieceTarget(u8 *);

/**
 * Walks the AI piece list and updates each active piece toward its target. The list stride is fixed by
 * the piece record layout, and empty slots are skipped.
 */
void func_8006EC4C(void) {
    register u8 *aiPieceList;
    register u8 *piece;
    register s32 remainingActivePieces;

    aiPieceList = gAiPieceList;
    remainingActivePieces = aiPieceList[5];
    piece = *(u8 **)aiPieceList;
    if (remainingActivePieces != 0) {
        do {
            if (*piece == 0) {
                piece += 0x160;
            } else {
                approachAiPieceTarget(piece);
                piece += 0x160;
                remainingActivePieces -= 1;
            }
        } while (remainingActivePieces != 0);
    }
}

