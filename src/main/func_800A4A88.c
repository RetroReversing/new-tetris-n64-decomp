#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef __unaligned f32 uf32;
typedef struct { u8 pad[8]; struct { u8 pad[0x3C]; struct { u8 pad[0x2C]; u8 *e; } **t; } *m; } Own;
/**
 * Stores three transform components in the selected object record and derives its fourth component
 * from the input.
 */
void func_800A4A88(Own *objectSystem, s32 ownerIndex, s32 objectIndex, f32 *transform) {
    u8 *objectRecord;
    objectRecord = objectSystem->m->t[ownerIndex]->e + objectIndex * 0x14;
    *(uf32 *)(objectRecord + 4) = transform[0];
    *(uf32 *)(objectRecord + 8) = transform[1];
    *(uf32 *)(objectRecord + 0xC) = transform[2];
    if (transform[3] == 0.0) {
        *(uf32 *)(objectRecord + 0x10) = 1.0f;
    } else {
        *(uf32 *)(objectRecord + 0x10) = 1.0 - transform[3];
    }
}
