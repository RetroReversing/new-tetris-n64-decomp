#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct Block {
    void *m0;
    u32 m4;
    struct Block *m8;
    struct Block *mC;
} Block;

extern Block *D_800D3190;
extern u8 *D_801201D4;

void *func_8007E1DC(s32 arg0)
{
    u32 spC;
    u32 sp8;
    Block *sp4;
    Block *sp0;

    sp4 = D_800D3190;
    spC = (arg0 + 0xF) & ~0xF;
    sp8 = spC + 0x10;
    if (sp4 != NULL) {
        do {
            sp0 = sp4;
            sp4 = sp0->m8;
        } while (sp4 != NULL);
    }
    if (sp0->m0 != NULL) return NULL;
    if (spC > sp0->m4) return NULL;
    if (sp0->m4 == spC) {
        sp0->m0 = (u8 *)sp0 + 0x10;
        sp0->m8 = NULL;
        return sp0->m0;
    }
    sp4 = (Block *)((u8 *)D_801201D4 - sp8);
    sp4->m0 = (u8 *)sp4 + 0x10;
    sp4->m4 = spC;
    sp4->mC = sp0;
    sp4->m8 = NULL;
    sp0->m8 = sp4;
    return sp4->m0;
}

