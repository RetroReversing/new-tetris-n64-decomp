#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_8008EEFC(void *arg0, void **arg1) {
    s32 sp4;
    void *sp0;

    sp4 = 0x7FFFFFFF;
    *arg1 = NULL;
    sp0 = *(void **)((s8 *)arg0 + 0);
    if (sp0 != NULL) {
        do {
            if ((*(s32 *)((s8 *)sp0 + 0x10) - *(s32 *)((s8 *)arg0 + 0x20)) < sp4) {
                *arg1 = sp0;
                sp4 = *(s32 *)((s8 *)sp0 + 0x10) - *(s32 *)((s8 *)arg0 + 0x20);
            }
        } while ((sp0 = *(void **)((s8 *)sp0 + 0)) != NULL);
    }
    return *(s32 *)((s8 *)*arg1 + 0x10);
}
