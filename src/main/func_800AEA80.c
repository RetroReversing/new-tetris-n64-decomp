#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
f32 func_800AEA80(f32 *arg0, s32 arg1, s32 arg2) {
    f32 r;
    switch (arg1) {
    case 0:
        switch (arg2) {
        case 0:
            return arg0[4] * arg0[8] - arg0[7] * arg0[5];
        case 1:
            return arg0[5] * arg0[6] - arg0[8] * arg0[3];
        case 2:
            return arg0[3] * arg0[7] - arg0[6] * arg0[4];
        }
    case 1:
        switch (arg2) {
        case 0:
            return arg0[2] * arg0[7] + arg0[8] * -arg0[1];
        case 1:
            return arg0[0] * arg0[8] + arg0[6] * -arg0[2];
        case 2:
            return arg0[1] * arg0[6] + arg0[7] * -arg0[0];
        }
    case 2:
        switch (arg2) {
        case 0:
            return arg0[1] * arg0[5] - arg0[4] * arg0[2];
        case 1:
            return arg0[2] * arg0[3] - arg0[5] * arg0[0];
        case 2:
            return arg0[0] * arg0[4] - arg0[3] * arg0[1];
        }
    }
}

