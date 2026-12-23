#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 D_800D2D80[];
extern u32 D_800D2D98;
extern u8 D_800D2D8B;
extern u8 D_800D2DA3;
extern s16 pieceRenderDataInitialized;
extern s16 D_800D2E1C;
extern s8 eepromOperationState;
extern u8 D_800D5688;
extern u8 D_800D57A0;
extern s32 gDisplayListHead;
extern u8 gWonderImageBuffer[];
extern s8 D_8011EAED;
extern u8 D_8011EB45[];
extern u8 D_8011EB46[];
extern u8 gControllerStatusByte;

s32 initializeAiPlayer(s32, u8, s32);
s32 appendWonderHallBackgroundCommands(s32, s32);
s32 releaseUnusedPlayerAllocations(void *);
s32 updateNameEntry(void *, s32);

/**
 * Starts a new game after name entry, initializes player state, resets selection fields, and prepares
 * the display list.
 */
void func_800A2884(void *nameEntryState) {
    s32 playerIndex;

    if (*((u32 **)((u8 *)nameEntryState + 8)) == &D_800D2D98) {
        return;
    }
    if (((*(u8 **)((u8 *)nameEntryState + 8))[0xB] & 0x10) != 0x10) {
        return;
    }
    {
        for (playerIndex = 0; playerIndex < 4; playerIndex++) {
            D_8011EB45[playerIndex * 0xD8] = 0xFF;
            D_8011EB46[playerIndex * 0xD8] = 0;
        }
        D_800D2E1C = 0;
        if (*(u8 **)((u8 *)nameEntryState + 8) == D_800D2D80) {
            (*(u8 **)((u8 *)nameEntryState + 8))[0xB] = 0xE;
        }
        updateNameEntry(*((u8 **)((u8 *)nameEntryState + 8)), 0);
        if (D_800D57A0 != 0) {
            updateNameEntry(&D_800D2D80, 1);
            initializeAiPlayer(2, D_800D5688, D_800D57A0 - 1);
            pieceRenderDataInitialized = 2;
            D_8011EAED = 2;
            gWonderImageBuffer[0xE2E4] = 1;
        } else {
            pieceRenderDataInitialized = 1;
            D_8011EAED = 0;
        }
        releaseUnusedPlayerAllocations(&D_800D2D80);
        eepromOperationState = 1;
        gDisplayListHead = appendWonderHallBackgroundCommands(gDisplayListHead, 0);
        gDisplayListHead = appendWonderHallBackgroundCommands(gDisplayListHead, 1);
        ((u8 *)nameEntryState)[0x5D] = 0xFE;
        *((u32 **)((u8 *)nameEntryState + 8)) = (u32 *)&D_800D2D80;
        D_800D2DA3 = 0xF;
        D_800D2D8B = 0xE;
        gControllerStatusByte = D_800D5688;
        ((u8 *)nameEntryState)[0x61] = 0;
    }
}

