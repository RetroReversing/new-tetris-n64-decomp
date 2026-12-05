#include "common.h"

struct UnkStruct_80057080 {
    s32 unk0;
    s16 unk4;
    s16 unk6;
    u8 unk8;
    u8 unk9;
    u8 unkA;
    u8 unkB;
};

void func_80057080(struct UnkStruct_80057080* arg0) {
    arg0->unk0 = 0;
    arg0->unk4 = 0;
    arg0->unk6 = 0;
    arg0->unk8 = 0xFF, arg0->unk9 = 0xFF, arg0->unkA = 0xFF, arg0->unkB = 0xFF;
}
