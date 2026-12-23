#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
f32 cosineApproximation(f32);
f32 sineApproximation(f32);
extern f64 D_800E09D0;
typedef struct { u8 pad_0[16]; f32 rx; f32 ry; f32 rz; f32 x; f32 y; f32 z; f32 sx; f32 sy; f32 sz; f32 px; f32 py; f32 pz; } SrtPivotRecord;

/** Builds a scaled rotation matrix and translation around a pivot from an SRT record. */
void func_800A4EC0(SrtPivotRecord *transform, f32 (*matrix)[4]) {
    f32 rotationY, rotationX, rotationZ;
    f32 cosX, cosY, cosZ;
    f32 sinY, sinX, sinZ;
    f32 scaleX, scaleY, scaleZ;
    f32 pivotX, pivotY, pivotZ;
    f32 offsetX, offsetY, offsetZ;

    rotationX = transform->rx;
    rotationY = transform->ry;
    rotationZ = transform->rz;
    rotationX *= D_800E09D0;
    rotationY *= D_800E09D0;
    rotationZ *= D_800E09D0;
    sinY = cosineApproximation(rotationY);
    cosY = sineApproximation(rotationY);
    sinX = cosineApproximation(rotationX);
    cosX = sineApproximation(rotationX);
    sinZ = cosineApproximation(rotationZ);
    cosZ = sineApproximation(rotationZ);
    scaleX = transform->sx;
    scaleY = transform->sy;
    scaleZ = transform->sz;
    matrix[0][0] = cosZ * cosX * scaleX;
    matrix[1][0] = (-sinZ * cosY + cosZ * sinX * sinY) * scaleY;
    matrix[2][0] = (sinZ * sinY + cosZ * sinX * cosY) * scaleZ;
    matrix[0][1] = sinZ * cosX * scaleX;
    matrix[1][1] = (cosZ * cosY + sinZ * sinX * sinY) * scaleY;
    matrix[2][1] = (-cosZ * sinY + sinZ * sinX * cosY) * scaleZ;
    matrix[0][2] = -sinX * scaleX;
    matrix[1][2] = cosX * sinY * scaleY;
    matrix[2][2] = cosX * cosY * scaleZ;
    pivotX = transform->px;
    pivotY = transform->py;
    pivotZ = transform->pz;
    offsetX = matrix[2][0] * pivotZ + (matrix[1][0] * pivotY + matrix[0][0] * pivotX);
    offsetY = matrix[2][1] * pivotZ + (matrix[1][1] * pivotY + matrix[0][1] * pivotX);
    offsetZ = matrix[2][2] * pivotZ + (matrix[1][2] * pivotY + matrix[0][2] * pivotX);
    matrix[3][0] = transform->x - offsetX;
    matrix[3][1] = transform->y - offsetY;
    matrix[3][2] = transform->z - offsetZ;
    matrix[0][3] = 1.0f;
    matrix[1][3] = 1.0f;
    matrix[2][3] = 1.0f;
    matrix[3][3] = 1.0f;
}
