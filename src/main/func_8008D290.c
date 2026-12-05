#include "common.h"

f64 func_8008D290(f64 arg0, s32 arg2) {
    s32 temp;
    if (arg2 != 0) {
        temp = 1 << arg2;
        arg0 *= (f64)temp;
    }
    return arg0;
}
