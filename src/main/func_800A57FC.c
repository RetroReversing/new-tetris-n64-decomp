#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct Node { u16 flags; u8 type; u8 childCount; struct Node **children; s32 pad8; u8 *data; } Node;
extern s32 D_80129480[];
void buildNodeTransformMatrix(Node *, s32 *);
void scaleRotationMatrixAxes(f32 *, f32 *);
void multiplyAffineTransforms(f32 *, f32 *, s32 *);

/** Builds this node's world transform from its parent and local transforms, then recursively updates each child. */
void func_800A57FC(Node *node, f32 *parentTransform) {
    s32 childCount;
    Node **children;
    s32 pad[4];
    f32 worldTransform[16];
    buildNodeTransformMatrix(node, D_80129480);
    multiplyAffineTransforms(worldTransform, parentTransform, D_80129480);
    scaleRotationMatrixAxes(worldTransform, (f32 *) (node->data + 0xC0));
    childCount = node->childCount;
    children = node->children;
    node->flags &= ~2;
    node->flags |= 0x10;
    while (childCount != 0) { func_800A57FC(*children, worldTransform); childCount--; children++; }
}
