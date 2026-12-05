#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006DF38(void *);
extern u8 *D_8011FB70;

void func_80066CC8(void) {
    register u8 *__base_D_8011FB70;
    struct {
        u8 *ptr;
        u8 count;
        u8 type;
    } sp24;

    __base_D_8011FB70 = D_8011FB70;
    sp24.count = __base_D_8011FB70[0x13];
    sp24.type = 4;
    sp24.ptr = __base_D_8011FB70 + 0x15;
    func_8006DF38(&sp24);
}

