#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8007802C(s32, u8);                         /* extern */
s32 func_80078094(s32, u8, s32, s32, s32, s32, s32, s32, s32); /* extern */

void func_80078244(s32 arg0, u8 *arg1, s32 arg2, s32 arg3, s32 arg4, s32 arg5, s32 arg6, s32 arg7, s32 arg8, s32 arg9) {

    register u8 temp_s0;

    if (arg2 > 0) {
        do {
            temp_s0 = *arg1;
            func_80078094(arg0, temp_s0, arg3, arg4, arg5, arg6, arg7, arg8, arg9);
            arg4 += func_8007802C(arg0, temp_s0);
            arg1 += 1;
            arg2 -= 1;
        } while (arg2 > 0);
    }
}
