#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

void setupLineEffectState(void *);
void initializeLineEffectState(void *, s32);
void initializeLineEffectFields(void *, s32);
void clearLineEffectCounters(void *, s32);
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
        setupLineEffectState(lineEffect);
        return;
    case 1:
        initializeLineEffectState(lineEffect, rowIndex);
        return;
    case 4:
        initializeLineEffectFields(lineEffect, rowIndex);
        return;
    case 2:
    case 3:
        clearLineEffectCounters(lineEffect, rowIndex);
        return;
    default:
        reportGameError(invalidLineEffectTypeMessage, lineEffectInitSourceMessage);
        return;
    }
}

