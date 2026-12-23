#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s8 unk0[4];
    s32 *unk4;
    s32 **entries;
} S_func_8004411C_arg0;

extern s32 *D_800CF510[];
extern s32 *D_800CF744[];
void initializeOptionalDisplayTransforms();
void clearHallOfFameEntryFlag();

/**
 * Selects animation tables for a character and initializes each animation entry until the table's null
 * terminator.
 */
void func_8004411C(S_func_8004411C_arg0 *character) {
    register u8 animationIndex;
    character->entries = D_800CF510[character->unk0[1]];
    animationIndex = 0;
    character->unk4 = D_800CF744[character->unk0[1]];
    if (character->entries[animationIndex]) {
        do {
            initializeOptionalDisplayTransforms(character->entries[animationIndex], 1);
            clearHallOfFameEntryFlag(*character->entries[animationIndex]);
            animationIndex++;
        } while (character->entries[animationIndex]);
    }
}

