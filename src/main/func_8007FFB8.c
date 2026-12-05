#include "common_local_source_12884902734.h"

extern u32 D_8011EF30;
void func_8007FFB8(u8 *arg0) {
    register u32 v = *(u32 *)((u8 *)&D_8011EF30 + 0x24);
    if (v & 0x8000) {
        arg0[1] = 1;
    }
}
