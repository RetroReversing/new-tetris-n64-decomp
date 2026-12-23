#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern void *boardColumnCellPointers;
extern char invalidLineEffectTypeMessage[];
extern char lineEffectInitSourceMessage[];

typedef struct LineEffect {
    u8 unk0;
    u8 type;
    u8 pad[6];
    s32 data[10];
} LineEffect;

void func_80069684(void *);
void func_8006969C(void *, s32);
void func_800696B8(void *, s32);
void func_800696D8(void *, s32);
void reportGameError(char *, char *);

/**
 * Copies the selected board row into a line-effect record, then runs the initializer for its effect
 * type. Invalid types report the LineEffect_Init error.
 */
void func_800696F4(LineEffect *lineEffect, s32 rowIndex, u8 effectType) {
    register s32 wordIndex;
    register s32 *rowData;

    lineEffect->type = effectType;
    rowData = (s32 *)((u8 *)boardColumnCellPointers + rowIndex * 0xA * 4 + 4);
    for (wordIndex = 0; wordIndex < 0xA; wordIndex++) {
        lineEffect->data[wordIndex] = *rowData++;
    }
    switch (effectType) {
    case 0:
        func_80069684(lineEffect);
        return;
    case 1:
        func_8006969C(lineEffect, rowIndex);
        return;
    case 4:
        func_800696B8(lineEffect, rowIndex);
        return;
    case 2:
    case 3:
        func_800696D8(lineEffect, rowIndex);
        return;
    default:
        reportGameError(invalidLineEffectTypeMessage, lineEffectInitSourceMessage);
        return;
    }
}

