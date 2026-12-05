#include "common_local_source_12884902525.h"

extern u8 *D_8011FC70;

void func_80072300(u8 arg0) {
    register u8 *p = D_8011FC70;
    if (p[0x30] == arg0) {
        p[0x31] = 1;
    }
}
