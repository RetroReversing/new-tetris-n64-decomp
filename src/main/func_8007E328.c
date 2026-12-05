#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct Block {
    void *m0;
    s32 m4;
    struct Block *m8;
    struct Block *mC;
} Block;

extern Block *D_800D3190;

void func_8007E328(void *arg0) {
    register Block *a1 = D_800D3190;
    register Block *a2;

    if (a1 == NULL) goto end;
loop_1:
    if (a1->m0 != arg0) goto advance;
    a2 = a1->mC;
    a1->m0 = 0;
    if (a2 != NULL) {
loop_3:
        if (a2->m0 != 0) goto backmerge;
        a2->m0 = 0;
        a2->m4 = a2->m4 + a1->m4 + 0x10;
        a2->m8 = a1->m8;
        if (a2->m8 != NULL) a2->m8->mC = a2;
        a1 = a2;
        a2 = a2->mC;
        if (a2 != NULL) goto loop_3;
    }
backmerge:
    a2 = a1->m8;
    if (a2 != NULL) {
loop_8:
        if (a2->m0 != 0) goto end;
        a2->m0 = 0;
        a1->m4 = a1->m4 + a2->m4 + 0x10;
        a1->m8 = a2->m8;
        if (a1->m8 != NULL) a1->m8->mC = a1;
        a1 = a2;
        a2 = a2->m8;
        if (a2 == NULL) goto end;
        goto loop_8;
    }
    goto end;
advance:
    a1 = a1->m8;
    if (a1 != NULL) goto loop_1;
end:
    return;
}

