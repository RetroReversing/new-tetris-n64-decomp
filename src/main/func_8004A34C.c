#include "common.h"

void func_8004A280(void);
extern u32 D_800CFEF0;
extern u32 D_800CFEEC;

void func_8004A34C(void) {
    if ((u32) D_800CFEF0 > (u32) D_800CFEEC) {
        do {
            func_8004A280();
        } while ((u32) D_800CFEF0 > (u32) D_800CFEEC);
    }
}
