#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
/**
 * Returns the signed 3x3 minor term for the requested row and column of a 3x3 matrix.
 */
f32 func_800AEA80(f32 *matrix, s32 row, s32 column) {
    f32 unused;
    switch (row) {
    case 0:
        switch (column) {
        case 0:
            return matrix[4] * matrix[8] - matrix[7] * matrix[5];
        case 1:
            return matrix[5] * matrix[6] - matrix[8] * matrix[3];
        case 2:
            return matrix[3] * matrix[7] - matrix[6] * matrix[4];
        }
    case 1:
        switch (column) {
        case 0:
            return matrix[2] * matrix[7] + matrix[8] * -matrix[1];
        case 1:
            return matrix[0] * matrix[8] + matrix[6] * -matrix[2];
        case 2:
            return matrix[1] * matrix[6] + matrix[7] * -matrix[0];
        }
    case 2:
        switch (column) {
        case 0:
            return matrix[1] * matrix[5] - matrix[4] * matrix[2];
        case 1:
            return matrix[2] * matrix[3] - matrix[5] * matrix[0];
        case 2:
            return matrix[0] * matrix[4] - matrix[3] * matrix[1];
        }
    }
}

