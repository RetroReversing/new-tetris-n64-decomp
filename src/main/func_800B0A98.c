#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { f32 m00, m01, m02, m10, m11, m12, m20, m21, m22; } M3x3;
typedef struct { f32 x, y, z; } Vec3_;
typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } M4x4;
void multiplyRotationMatrices(f32 *, f32 *, f32 *);

/**
 * Builds a 3x3 basis from the supplied axis vectors and scale, then multiplies it into the matrix. The
 * translation and fourth row remain untouched.
 */
void func_800B0A98(M4x4 *matrix, Vec3_ *scale, Vec3_ *xAxis, Vec3_ *yAxis, Vec3_ *zAxis) {
    M3x3 scaledBasis;
    M3x3 basis;
    M3x3 rotation;
    M4x4 originalMatrix;

    scaledBasis.m00 = scale->x * xAxis->x;
    scaledBasis.m01 = scale->x * xAxis->y;
    scaledBasis.m02 = scale->x * xAxis->z;
    scaledBasis.m10 = scale->y * yAxis->x;
    scaledBasis.m11 = scale->y * yAxis->y;
    scaledBasis.m12 = scale->y * yAxis->z;
    scaledBasis.m20 = scale->z * zAxis->x;
    scaledBasis.m21 = scale->z * zAxis->y;
    scaledBasis.m22 = scale->z * zAxis->z;
    basis.m00 = xAxis->x;
    basis.m10 = xAxis->y;
    basis.m20 = xAxis->z;
    basis.m01 = yAxis->x;
    basis.m11 = yAxis->y;
    basis.m21 = yAxis->z;
    basis.m02 = zAxis->x;
    basis.m12 = zAxis->y;
    basis.m22 = zAxis->z;
    multiplyRotationMatrices((f32 *) &rotation, (f32 *) &basis, (f32 *) &scaledBasis);
    originalMatrix = *matrix;
    matrix->m00 = rotation.m00 * originalMatrix.m00 + rotation.m01 * originalMatrix.m01 + rotation.m02 * originalMatrix.m02;
    matrix->m10 = rotation.m00 * originalMatrix.m10 + rotation.m01 * originalMatrix.m11 + rotation.m02 * originalMatrix.m12;
    matrix->m20 = rotation.m00 * originalMatrix.m20 + rotation.m01 * originalMatrix.m21 + rotation.m02 * originalMatrix.m22;
    matrix->m01 = rotation.m10 * originalMatrix.m00 + rotation.m11 * originalMatrix.m01 + rotation.m12 * originalMatrix.m02;
    matrix->m11 = rotation.m10 * originalMatrix.m10 + rotation.m11 * originalMatrix.m11 + rotation.m12 * originalMatrix.m12;
    matrix->m21 = rotation.m10 * originalMatrix.m20 + rotation.m11 * originalMatrix.m21 + rotation.m12 * originalMatrix.m22;
    matrix->m02 = rotation.m20 * originalMatrix.m00 + rotation.m21 * originalMatrix.m01 + rotation.m22 * originalMatrix.m02;
    matrix->m12 = rotation.m20 * originalMatrix.m10 + rotation.m21 * originalMatrix.m11 + rotation.m22 * originalMatrix.m12;
    matrix->m22 = rotation.m20 * originalMatrix.m20 + rotation.m21 * originalMatrix.m21 + rotation.m22 * originalMatrix.m22;
}

