#include "common.h"

extern void bzero(void *, s32);
extern char D_8011EF30[];

void func_80053538(void) {
    s16 sp1E;

    sp1E = 0;
    do {
        bzero(D_8011EF30 + sp1E * 0xB8, 0xB8);
    } while (++sp1E < 4);
}
