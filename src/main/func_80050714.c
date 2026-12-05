#include "common.h"

s32 func_80083560();

typedef struct S_Ids {
    u8 *unk00;
    u32 unk04;
    u32 unk08;
} S_Ids;

u32 func_80050714(S_Ids *arg0) {
    register u8 *var_s0;
    register u32 var_s1;
    register u32 var_s2;

    var_s2 = arg0->unk08;
    var_s0 = arg0->unk00 + var_s2;
    while (*var_s0 != 0) {
        var_s2++;
        var_s0++;
        if (arg0->unk04 == var_s2) {
            var_s0 = arg0->unk00;
            var_s2 = 0;
        }
        if (arg0->unk08 == var_s2) {
            func_80083560("Ids:", "out of IDs");
        }
    }
    arg0->unk08 = (var_s2 + 1) % arg0->unk04;
    return var_s2;
}
