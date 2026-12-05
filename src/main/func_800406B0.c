#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u8 pad[0xA];
    u8 val;
} S_D_8011FB70;

extern S_D_8011FB70 *D_8011FB70;

void func_800406B0(u8 arg0, s8 *arg1, s8 *arg2) {
    register s8 var_a3;
    register u8 var_t0;
    register u8 var_t1;

    var_a3 = arg0;
    var_t0 = 0;
    if (var_a3 != D_8011FB70->val) {
        do {
            var_a3 += 1;
            if (var_a3 >= 4) {
                var_a3 = 0;
            }
            var_t0 = var_t0 + 1;
        } while (var_a3 != D_8011FB70->val);
    }
    var_a3 = arg0;
    var_t1 = 0;
    if (var_a3 != D_8011FB70->val) {
        do {
            var_a3 -= 1;
            if (var_a3 < 0) {
                var_a3 = 3;
            }
            var_t1 = var_t1 + 1;
        } while (var_a3 != D_8011FB70->val);
    }
    *arg1 = var_t0;
    *arg2 = var_t1;
}

