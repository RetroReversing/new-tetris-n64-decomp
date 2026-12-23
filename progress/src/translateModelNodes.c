/** Applies a translation to flagged model nodes and their scaled translation matrices. */
void translateModelNodes(ModelObject *object, Vector3f *delta) {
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
