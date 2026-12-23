#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializeAiScrollerAssetBuffer(void);
void resetAiPlayerRecords(s8 *);
void initializeAiPlacementRecord(s8 *, u8, s8, u8, u8);
void initializeSidewaysPiecePreview(void);
void *allocateScrollerAssetBuffer(s32);
void reportGameError(u8 *, u8 *);
s32 chooseRandomPieceVariant(s32, s32);

extern u8 D_800C5DF0[];
extern u8 D_800C5DF1[];
extern u8 D_800C5DF2[];
extern u8 D_800C5E00[];
extern u8 *gAiPlacementData;
extern u8 D_800E1F50;
extern s8 D_800E1F51;
extern s8 D_800E1F52;
extern s8 D_800E1F55;
extern u8 D_800DB460[];
extern u8 D_800DB470[];

/**
 * Builds the AI player's setup data from the active-player mask, game mode, and rank. It chooses the
 * initial player, fills the configuration fields, and starts the player setup routines.
 */
void func_80042800(u8 playerMask, u8 gameMode, u8 aiRank) {
    register s32 playerIndex;
    u8 activePlayerFlags[4];
    u8 selectedPlayerFlags[4];
    register s32 initialPlayerIndex;

    gAiPlacementData = allocateScrollerAssetBuffer(0x47);
    if (gAiPlacementData != NULL) {
        for (playerIndex = 0; playerIndex < 4; playerIndex = (playerIndex + 1) & 0xFF) {
            if (playerMask & (1 << playerIndex)) {
                activePlayerFlags[playerIndex] = 1;
            } else {
                activePlayerFlags[playerIndex] = 0;
            }
            selectedPlayerFlags[playerIndex] = 0;
        }
        initialPlayerIndex = 0;
        if ((activePlayerFlags[initialPlayerIndex] == 0) || (selectedPlayerFlags[initialPlayerIndex] != 0)) {
            for (;;) {
                initialPlayerIndex = (initialPlayerIndex + 1) & 0xFF;
                if (activePlayerFlags[initialPlayerIndex] == 0) {
                    continue;
                }
                if (selectedPlayerFlags[initialPlayerIndex] != 0) {
                    continue;
                }
                break;
            }
        }
        gAiPlacementData[0] = initialPlayerIndex;
        if (aiRank == 6) {
            aiRank = chooseRandomPieceVariant(0, 4);
        }
        if ((s32) aiRank >= 5) {
            reportGameError(D_800DB460, D_800DB470);
        }
        if (D_800E1F50 != 0) {
            gAiPlacementData[1] = D_800C5E00[0];
        } else {
            gAiPlacementData[1] = D_800C5DF0[aiRank * 3];
        }
        if (gameMode == 2) {
            gAiPlacementData[1] = gAiPlacementData[1] & ~8;
        }
        if (D_800E1F50 != 0) {
            gAiPlacementData[2] = D_800C5E00[1];
            gAiPlacementData[3] = D_800C5E00[2];
        } else {
            gAiPlacementData[2] = D_800C5DF1[aiRank * 3];
            gAiPlacementData[3] = D_800C5DF2[aiRank * 3];
        }
        if (playerMask == 1) {
            gAiPlacementData[1] = gAiPlacementData[1] | 0x18;
            gAiPlacementData[3] = 5;
        }
        gAiPlacementData[4] = 0;
        initializeAiPlacementRecord(gAiPlacementData + 5, 0, -1, 4, 6);
        if (gAiPlacementData[1] & 8) {
            resetAiPlayerRecords(gAiPlacementData + 0x2E);
        }
        initializeSidewaysPiecePreview();
        initializeAiScrollerAssetBuffer();
        D_800E1F52 = 0;
        D_800E1F51 = 0;
        D_800E1F55 = -1;
    }
}

