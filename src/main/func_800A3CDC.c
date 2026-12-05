#include "common_local_source_12884902959.h"

typedef struct { f32 m[4][4]; } M4x4;
void func_800AF3A4(void *arg0, void *arg1, void *arg2);
void func_800B0140(void *arg0, void *arg1, f32 arg2);

void func_800A3CDC(u8 *arg0, void *arg1, f32 arg2) {
    M4x4 sp60;
    M4x4 sp20;
    func_800B0140(&sp60, arg1, arg2);
    sp20 = *(M4x4 *)(arg0 + 0xC);
    func_800AF3A4(arg0 + 0xC, &sp60, &sp20);
}
