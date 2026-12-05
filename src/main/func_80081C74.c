#include "common_local_source_12884902771.h"

typedef struct { s32 f0; s32 f4; s32 f8; } Unk;
extern Unk D_800DEA5C;

s32 func_80081C74(void) {
    Unk sp4;
    Unk *p;

    sp4 = D_800DEA5C;
    p = &sp4;
    if (p->f0 != 0) {
        return 0;
    }
    return 1;
}
