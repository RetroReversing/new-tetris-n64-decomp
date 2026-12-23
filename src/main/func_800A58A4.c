#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
extern s32 updateSkeletonTransforms(u8 *, void *);
extern void guMtxIdentF(void *);
typedef struct { s32 m[16]; } M64;
extern M64 D_80129500;

/**
 * Selects the model's supplied matrix or an identity matrix, then updates its skeleton transforms.
 */
void func_800A58A4(u8 *model) {
    if (*(s32 *)model & 4) {
        D_80129500 = *(M64 *)((u8 *)model + 0xC);
    } else {
        guMtxIdentF(&D_80129500);
    }
    updateSkeletonTransforms(model, &D_80129500);
}

