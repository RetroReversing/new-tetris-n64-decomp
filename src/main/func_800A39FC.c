#include "common_local_source_12884902945.h"

extern s32 D_80129370;
#define F(o) (*(s32 *)((s8 *)&D_80129370 + (o)))
void func_800A39FC(s32 arg0) {
    F(4) = arg0;
    F(0) = F(0) + arg0;
    F(8) = F(8) + arg0;
    while (F(8) >= 0x3C) {
        F(8) = F(8) - 0x3C;
        if (++F(0xC) == 0x3C) {
            F(0xC) = 0;
            if (++F(0x10) == 0x3C) {
                F(0x10) = 0;
                if (++F(0x14) == 0x18) {
                    F(0x14) = 0;
                }
            }
        }
    }
}
