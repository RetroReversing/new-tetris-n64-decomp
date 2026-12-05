#include "common.h"

extern u8 *D_8011FB80;

void func_800688E0(void) {
    register u8 *p = D_8011FB80;
    p[0] = 1;
    p[0x2919] = 0x14;
}
