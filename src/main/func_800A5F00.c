#include "decompdecomp_sync_5c9b7d4d33ef023bde06.h"
#line 1 "func.c"
/** Applies a translation to flagged model nodes and their scaled translation matrices. */
void func_800A5F00(ModelObject *object, Vector3f *delta) {
    s32 nodeIndex;
    s32 nodeCount;
    ModelNode *node;
    Matrix4x4f *matrix;

    node = object->model->nodes;
    nodeCount = object->model->nodeCount;
    for (nodeIndex = 0; nodeIndex < nodeCount; nodeIndex++) {
        if (node->flags & 2) {
            matrix = &node->matrices->matrices[3];
            matrix->m[3][0] += delta->x;
            matrix->m[3][1] += delta->y;
            matrix->m[3][2] += delta->z;
            matrix = &node->matrices->matrices[2];
            matrix->m[3][0] += delta->x * 16.0f;
            matrix->m[3][1] += delta->y * 16.0f;
            matrix->m[3][2] += delta->z * 16.0f;
        }
        node++;
    }
}
