#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
typedef s32 M2C_UNK;
extern s8 D_800CF830;
extern s8 gWonderViewerAssets;
extern M2C_UNK D_800CFB30[];
void initializeOptionalDisplayTransforms(s32 **arg0, u8 arg1);
void clearHallOfFameEntryFlag(s32 *arg0);
void startHallOfFameTransition(void *arg0);

/** Selects the appropriate hall-of-fame entry panel, initializes it, and starts its transition. */
void func_80046610(void *arg0) {
    if (arg0 == NULL) return;
    if (M2C_FIELD(arg0, s8 *, 3) >= 7) {
        M2C_FIELD(arg0, s32 **, 8) = (s32 **) M2C_FIELD(&D_800CFB30, s32 *, 0x24);
    } else if (M2C_FIELD(arg0, s8 *, 3) < gWonderViewerAssets) {
        M2C_FIELD(arg0, s32 **, 8) = (s32 **) *((M2C_UNK *)((s8 *)&D_800CFB30 + (M2C_FIELD(arg0, s8 *, 3) * 4)));
    } else if (M2C_FIELD(arg0, s8 *, 3) > gWonderViewerAssets) {
        M2C_FIELD(arg0, s32 **, 8) = (s32 **) M2C_FIELD(&D_800CFB30, s32 *, 0x1C);
    } else if (D_800CF830 == 0x30) {
        M2C_FIELD(arg0, s32 **, 8) = (s32 **) *((M2C_UNK *)((s8 *)&D_800CFB30 + (M2C_FIELD(arg0, s8 *, 3) * 4)));
    } else {
        M2C_FIELD(arg0, s32 **, 8) = (s32 **) M2C_FIELD(&D_800CFB30, s32 *, 0x20);
    }
    initializeOptionalDisplayTransforms(M2C_FIELD(arg0, s32 **, 8), 1);
    clearHallOfFameEntryFlag(*M2C_FIELD(arg0, s32 **, 8));
    M2C_FIELD(M2C_FIELD(*M2C_FIELD(arg0, s32 **, 8), s32 **, 8), s32 *, 0x30) = 0;
    startHallOfFameTransition((void *) M2C_FIELD(arg0, s32 **, 8));
    M2C_FIELD(arg0, s8 *, 0) = 0;
}
