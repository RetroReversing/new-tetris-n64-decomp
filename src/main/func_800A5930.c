#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern s32 D_80129540[];
void updateSkeletonTransforms(s32 *, s32 *);
void multiplyAffineMatrices(s32 *, void *, s32 *, s32 *);
typedef struct { s32 w[16]; } Blob;

/**
 * Builds the matrix for a skeleton node, multiplying its local transform by its parent transform when
 * required. It then updates the node's skeleton transforms using that matrix.
 */
void func_800A5930(s32 *skeletonNode, void *parentTransform) {
    if (*skeletonNode & 4) {
        multiplyAffineMatrices(D_80129540, parentTransform, (s32 *)((s8 *)skeletonNode + 0xC), skeletonNode);
    } else {
        *(Blob *)D_80129540 = *(Blob *)parentTransform;
    }
    updateSkeletonTransforms(skeletonNode, D_80129540);
}
