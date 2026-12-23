#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern void setControllerButtonState(u8, s32);
extern void reportGameError(u8 *, void *);

/**
 * Initializes the 256-entry cube tile mapping table, assigning addresses to valid button combinations
 * and notifying the controller state helper. It reports an error if the valid combination count
 * reaches the configured limit.
 */
void func_80075C98(s32 mappingBase) {
    register s32 tileAddress;
    register u16 buttonCombination;
    register u16 tileCount;

    tileAddress = mappingBase;
    tileCount = 0;
    for (buttonCombination = 0; buttonCombination < 0x100; buttonCombination++) {
        *(s32 *)((s8 *)(mappingBase + buttonCombination * 4) + 0xDC00) = mappingBase;
        if ((!(buttonCombination & 0x80) || (buttonCombination & 9)) && (!(buttonCombination & 0x10) || (buttonCombination & 3)) && (!(buttonCombination & 0x40) || (buttonCombination & 0xC)) && (!(buttonCombination & 0x20) || (buttonCombination & 6))) {
            *(s32 *)((s8 *)(mappingBase + buttonCombination * 4) + 0xDC00) = tileAddress;
            setControllerButtonState(buttonCombination, tileAddress);
            tileAddress += 0x80;
            tileCount = tileCount + 1;
        }
    }
    if (tileCount >= 0xC9) {
        reportGameError("CubeTiles:Init() more then 161 tiles", "cubetiles.c");
    }
}

