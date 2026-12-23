typedef struct { f32 m[4][4]; } M4x4;
void multiply3x3Matrices(void *arg0, void *arg1, void *arg2);
void buildQuaternionRotationMatrix(void *arg0, void *arg1, f32 arg2);

/**
 * Builds an axis-angle rotation matrix and multiplies it into the model's existing matrix.
 */
void rotateModelMatrixAroundAxis(u8 *model, void *axis, f32 angle) {
    M4x4 rotationMatrix;
    M4x4 originalMatrix;

    buildQuaternionRotationMatrix(&rotationMatrix, axis, angle);
    originalMatrix = *(M4x4 *)(model + 0xC);
    multiply3x3Matrices(model + 0xC, &rotationMatrix, &originalMatrix);
}
