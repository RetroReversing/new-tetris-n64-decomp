#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Scales each of the first three matrix basis vectors by its corresponding scale value and copies the
 * translation components. It writes the affine matrix's zero and one constants into the final row and
 * column.
 */
void func_800A56E4(f32 *sourceMatrix, f32 *scaledMatrix) {
    f32 scale, x, y, z;
    scale = sourceMatrix[3]; x = sourceMatrix[0]; y = sourceMatrix[1]; z = sourceMatrix[2];
    x *= scale; y *= scale; z *= scale;
    scaledMatrix[0] = x; scaledMatrix[1] = y; scaledMatrix[2] = z;
    x = sourceMatrix[4]; y = sourceMatrix[5]; z = sourceMatrix[6]; scale = sourceMatrix[7];
    x *= scale; y *= scale; z *= scale;
    scaledMatrix[4] = x; scaledMatrix[5] = y; scaledMatrix[6] = z;
    x = sourceMatrix[8]; y = sourceMatrix[9]; z = sourceMatrix[10]; scale = sourceMatrix[11];
    x *= scale; y *= scale; z *= scale;
    scaledMatrix[8] = x; scaledMatrix[9] = y; scaledMatrix[10] = z;
    scaledMatrix[12] = sourceMatrix[12]; scaledMatrix[13] = sourceMatrix[13]; scaledMatrix[14] = sourceMatrix[14];
    scaledMatrix[11] = 0.0f; scaledMatrix[7] = 0.0f; scaledMatrix[3] = 0.0f; scaledMatrix[15] = 1.0f;
}

