#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
    s32 f8;
    s32 fC;
} Bounds;

void expandPieceBounds(u8 *, void *);
s32 testFourByFourBoardRegion(s32, s32, u8);
s32 createMultisquare(s32, s32, s32);
void initializeClearingRowRecord(void *);
extern u8 *gCurrentFallingPiece;

/**
 * Searches the piece's board bounds for rows ready to clear, prioritizing status 2 before status 1.
 * When a row is found, it creates the corresponding multisquare effect and advances the clear
 * animation; otherwise it marks the clear state complete.
 */
void func_8006A740(void *clearState) {
    Bounds bounds;
    s16 sp2E, sp2C, sp2A, sp28;
    s32 sp24, sp20;
    u8 sp1F;

    expandPieceBounds(gCurrentFallingPiece, &bounds);
    sp28 = bounds.f4 - 3;
    sp2A = bounds.f6 - 3;
    sp2C = bounds.f0;
    sp2E = bounds.f2;
    if (sp28 < 0) {
        sp28 = 0;
    }
    if (sp2C >= 7) {
        sp2C = 6;
    }
    if (sp2A < 0) {
        sp2A = 0;
    }
    if (sp2E >= 0x11) {
        sp2E = 0x10;
    }
    for (sp20 = sp2A; sp20 <= sp2E; sp20++) {
        for (sp24 = sp28; sp24 <= sp2C; sp24++) {
            sp1F = testFourByFourBoardRegion(sp24, sp20, gCurrentFallingPiece[0x13]);
            if (sp1F == 2) {
                break;
            }
        }
        if (sp1F == 2) {
            break;
        }
    }
    if (sp1F == 2) {
        createMultisquare(sp24, sp20, 2);
        initializeClearingRowRecord(clearState);
        return;
    }
    for (sp20 = sp2A; sp20 <= sp2E; sp20++) {
        for (sp24 = sp28; sp24 <= sp2C; sp24++) {
            sp1F = testFourByFourBoardRegion(sp24, sp20, gCurrentFallingPiece[0x13]);
            if (sp1F == 1) {
                break;
            }
        }
        if (sp1F == 1) {
            break;
        }
    }
    if (sp1F == 1) {
        createMultisquare(sp24, sp20, 1);
        initializeClearingRowRecord(clearState);
        return;
    }
    *(s8 *)((u8 *)clearState + 1) = 1;
}

