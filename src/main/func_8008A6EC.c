#include "common_local_source_12884902833.h"

extern char D_80128DE8[];
extern char D_80128DEC[];
extern char D_80128DF0[];
extern char D_80128DF2[];

void func_8008A6EC(s32 arg0, s32 arg1, u8 arg2, s16 arg3) {
    s16 sp6;

    sp6 = 0;
    for (;;) {
        if (*((s16 *)(D_80128DF2 + (sp6 * 0xC))) == 0x7D00) {
            break;
        }
        sp6++;
        if (sp6 >= 0x10) {
            break;
        }
    }
    *((s32 *)(D_80128DE8 + (sp6 * 0xC))) = arg0;
    *((s32 *)(D_80128DEC + (sp6 * 0xC))) = arg1;
    *((u8 *)(D_80128DF0 + (sp6 * 0xC))) = arg2;
    *((s16 *)(D_80128DF2 + (sp6 * 0xC))) = arg3;
}
