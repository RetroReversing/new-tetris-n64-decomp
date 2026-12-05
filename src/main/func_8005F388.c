#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern s32 func_800B7830(void);
extern s32 func_800B7870(void);

s32 func_8005F388(s32 arg0) {
    volatile s32 sp2C;
    s32 sp28;
    if (arg0 != 0) {
        register s32 var_s0;
        var_s0 = func_800B7830();
        sp2C = var_s0;
        sp28 = func_800B7870();
        if (sp28 != var_s0) {
            return 0;
        }
        return arg0;
    }
    return 0;
}

