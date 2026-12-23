#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

extern s32 findFirstClearBit(void *);
extern void setNameCharacterFlag(void *, s32);
extern void updateWonderBackdropDisplay(void *);
extern void *allocateScrollerAssetBuffer(s32);
extern void freeHeapBlock(void *);
extern s32 chooseRandomPieceVariant(s32, s32);
extern void copyNameEntryData(u8, void *);
extern void writeSaveRecord(void *, void *, s32);
extern s32 sprintf(void *, char *, ...);
extern char D_800D2D80[];
extern char D_800D2D98[];
extern u16 D_800D2E1C;
extern char *D_800D2E20[][9];
extern char D_800DDE04[];
extern char gWonderImageBuffer[];
extern u8 D_8011EEF8;
extern u8 *wonderBackdropState;
extern u8 D_8011FD00;

/**
 * Creates a random name for a new or guest record, or updates an existing record entry and its save
 * data.
 */
void func_8007A078(void *entry, u8 playerIndex) {
    void *nameBuffer;
    u16 nameChoice;
    u8 recordType;

    if ((D_800D2D98 == entry) || (D_800D2D80 == entry)) {
        nameChoice = 0;
        nameBuffer = allocateScrollerAssetBuffer(0x18);
        D_8011FD00 = 0xA;
        nameChoice = chooseRandomPieceVariant(0, 0xFF) % ((D_8011EEF8 < 7) ? 7 : 9);
        while ((1 << nameChoice) & D_800D2E1C) {
            nameChoice = chooseRandomPieceVariant(0, 0xFF) % ((D_8011EEF8 < 7) ? 7 : 9);
            if (D_8011FD00-- == 0) {
                nameChoice = 0;
                break;
            }
        }
        D_800D2E1C |= 1 << nameChoice;
        sprintf(nameBuffer, D_800DDE04, D_800D2E20[D_8011EEF8][nameChoice]);
        F(nameBuffer, s8, 9) = 0;
        F(nameBuffer, s8, 0xA) = 0;
        F(nameBuffer, s8, 0xB) = (s8)(((1 << playerIndex) * 0x10) | 0xE);
        F(nameBuffer, s32, 0x10) = 0;
        F(nameBuffer, s32, 0x14) = 0;
        F(nameBuffer, s32, 0xC) = 0;
        copyNameEntryData(playerIndex, nameBuffer);
        freeHeapBlock(nameBuffer);
        return;
    }
    recordType = ((s32)F(entry, u8, 0xB) >> 4) & 0xF;
    switch (F(entry, u8, 0xB) & 0xF) {
    case 0xD:
        copyNameEntryData(playerIndex, entry);
        F(F(entry, s32 *, 0xC), s8, 0xD0) = 1;
        F(entry, u8, 0xB) &= 0xF;
        break;
    case 0xB:
        F(entry, u8, 0xB) = (u8)((recordType * 0x10) | 0xD);
        F(F(entry, s32 *, 0xC), s8, 0xD4) = (s8)((recordType * 0x10) | 0xD);
        F(F(entry, s32 *, 0xC), u8, 9) = F(entry, u8, 9);
        F(F(entry, s32 *, 0xC), u8, 0xA) = F(entry, u8, 0xA);
        copyNameEntryData(playerIndex, entry);
        writeSaveRecord((playerIndex * 0xD8) + 0xE13C + gWonderImageBuffer, wonderBackdropState + 4, findFirstClearBit(wonderBackdropState) * 0x78);
        setNameCharacterFlag(wonderBackdropState, findFirstClearBit(wonderBackdropState));
        updateWonderBackdropDisplay(wonderBackdropState);
        break;
    case 0xC:
        copyNameEntryData(playerIndex, entry);
        F(entry, u8, 0xB) &= 0xF;
        F(F(entry, s32 *, 0xC), s8, 0xD0) = 1;
        break;
    }
}

