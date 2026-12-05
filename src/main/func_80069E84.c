#include "common_local_source_12884902345.h"

extern s8 *D_8011FB90;

void func_80069E84(void) {
    register s8 *p = D_8011FB90;
    register s32 i;
    for (i = 0; i < 20; i++) {
        p[i * 2 + 3] = 1;
    }
}
