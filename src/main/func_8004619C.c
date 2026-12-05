#include "common.h"

s32 func_8004619C(s8 arg0) {
    register s32 var_a1;

    var_a1 = arg0 == 6;
    if (var_a1 != 0) goto end;
    var_a1 = arg0 == 0xD;
    if (var_a1 != 0) goto end;
    var_a1 = arg0 == 0x14;
    if (var_a1 != 0) goto end;
    var_a1 = arg0 == 0x1B;
    if (var_a1 != 0) goto end;
    var_a1 = arg0 == 0x22;
    if (var_a1 != 0) goto end;
    var_a1 = arg0 == 0x29;
    if (var_a1 != 0) goto end;
    var_a1 = arg0 == 0x30;
end:
    return var_a1 & 0xFF;
}
