#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Transforms the supplied translation vector by the matrix's three basis columns and adds it to the
 * matrix translation components.
 */
void func_800A3B58(f32 *matrix, f32 translateX, f32 translateY, f32 translateZ) {
    matrix[0xF] += (matrix[0x3] * translateX + matrix[0x7] * translateY) + matrix[0xB] * translateZ;
    matrix[0x10] += (matrix[0x4] * translateX + matrix[0x8] * translateY) + matrix[0xC] * translateZ;
    matrix[0x11] += (matrix[0x5] * translateX + matrix[0x9] * translateY) + matrix[0xD] * translateZ;
}
