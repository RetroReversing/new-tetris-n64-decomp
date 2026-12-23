#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

extern void writeBitstreamValue(void *, s32, s32);
extern void flushSaveBitBuffer(void *);
extern s32 calculateSaveRecordChecksum(u8 *, u32);
extern void *allocateScrollerAssetBuffer(s32);
extern void freeHeapBlock(void *);
extern void debugPrint(char *, s32);
extern char D_800DDE08[];
extern s32 *wonderBackdropState;

/**
 * Writes the name and gameplay fields from a player record into the save data stream.
 */
void func_8007AF88(u8 *record, s32 recordIndex, s32 recordSize) {
    s32 fieldIndex;
    void *saveBuffer;
    register s32 encodedCharacter;

    saveBuffer = allocateScrollerAssetBuffer(0x18);
    F(saveBuffer, s32, 0) = 0;
    F(saveBuffer, s32, 4) = 8;
    F(saveBuffer, s32, 8) = recordSize;
    F(saveBuffer, s32, 0xC) = recordIndex;
    F(record, u16, 0xD2) = (u16)(calculateSaveRecordChecksum(record, 0xB) & 0xFFFF);
    debugPrint(D_800DDE08, *wonderBackdropState);
    fieldIndex = 0;
    do {
        if (record[fieldIndex] != 0) {
            encodedCharacter = record[fieldIndex] - 0x20;
        } else {
            encodedCharacter = record[fieldIndex];
        }
        writeBitstreamValue(saveBuffer, encodedCharacter & 0xFF, 6);
    } while (++fieldIndex < 8);
    writeBitstreamValue(saveBuffer, F(record, u8, 9), 8);
    writeBitstreamValue(saveBuffer, F(record, u8, 0xA), 8);
    writeBitstreamValue(saveBuffer, F(record, u8, 0xB), 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[3 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[8 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[13 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[18 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[23 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[28 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[33 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[38 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    fieldIndex = 0;
    do {
        writeBitstreamValue(saveBuffer, ((s32 *)record)[43 + fieldIndex], 0x11);
    } while (++fieldIndex < 5);
    writeBitstreamValue(saveBuffer, F(record, u16, 0xC0), 0xA);
    writeBitstreamValue(saveBuffer, F(record, u16, 0xC2), 0xE);
    writeBitstreamValue(saveBuffer, F(record, s32, 0xC4), 0x14);
    writeBitstreamValue(saveBuffer, F(record, s32, 0xC8), 0x1E);
    writeBitstreamValue(saveBuffer, F(record, s32, 0xCC), 0x1E);
    writeBitstreamValue(saveBuffer, F(record, u8, 0xD0), 1);
    writeBitstreamValue(saveBuffer, F(record, u16, 0xD2), 0x10);
    flushSaveBitBuffer(saveBuffer);
    freeHeapBlock(saveBuffer);
}
