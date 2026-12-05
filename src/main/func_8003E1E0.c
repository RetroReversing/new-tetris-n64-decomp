#include "common_local_source_12884901925.h"

void func_8003E1E0(s8 *arg0) {
    register s32 i;
    register s32 k;
    *arg0 = 0;
    for (i = 0; i < 6; i = (i + 1) & 0xFF) {
        (arg0 + i)[1] = -1;
        (arg0 + i * 3)[9] = 0;
    }
}
