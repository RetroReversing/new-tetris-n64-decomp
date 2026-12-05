#include "common.h"

extern void func_8007E328(void *);
extern s32 *D_800E1F40;

void func_80041E24(void) {
    if (D_800E1F40 != 0) {
        if (*D_800E1F40 != 0) {
            func_8007E328((void *)*D_800E1F40);
            *D_800E1F40 = 0;
        }
        func_8007E328(D_800E1F40);
        D_800E1F40 = 0;
    }
}
