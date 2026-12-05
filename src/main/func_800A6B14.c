#include "common_local_source_12884903048.h"

void func_800A6B60(void *arg0, f32 arg1);
void func_800A6BB0(void *arg0, f32 arg1);

void func_800A6B14(void *arg0, f32 arg1) {
    if (*(s32 *)((u8 *)arg0 + 0xC) == 1) {
        func_800A6BB0(arg0, arg1);
    } else {
        func_800A6B60(arg0, arg1);
    }
}
