#include "common_local_source_12884902939.h"

extern s32 D_80129340[];

s32 func_800A37F0(u8 arg0) {
    register s32 *p;
    p = &D_80129340[arg0];
    *p = *p * 0x2711 + 0x186A1;
    return *p;
}
