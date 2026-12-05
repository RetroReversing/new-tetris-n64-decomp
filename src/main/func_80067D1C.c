#include "common_local_source_12884902305.h"

typedef struct {
    s16 f0;
    s16 f2;
    s16 f4;
    s16 f6;
} S67;

s32 func_80067C1C(s32, S67 *);

s32 func_80067D1C(s32 arg0)
{
    S67 sp18;
    func_80067C1C(arg0, &sp18);
    return sp18.f6 - sp18.f2 + 1;
}
