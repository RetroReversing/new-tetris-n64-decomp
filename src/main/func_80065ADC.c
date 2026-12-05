#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006593C(void *, s32);
void func_800655C4(void *, s32);
void func_80064F54(s32, s32);
void func_80065A0C(void *, u32);
void func_800659C0(void *, s32);
void func_80083560(u8 *, void *);

void func_80065ADC(u8 *arg0, s32 arg1) {
    func_8006593C(arg0 + 0x538, arg1);
    switch (*arg0) {
        case 0:
            break;
        case 1:
            func_800655C4(arg0 + 0x518, arg1);
            func_80064F54((s32)(arg0 + 0x20), arg1);
            func_80065A0C(arg0, arg1);
            break;
        case 2:
            func_800655C4(arg0 + 0x518, arg1);
            func_80064F54((s32)(arg0 + 0x20), arg1);
            func_80065A0C(arg0, arg1);
            func_800659C0(arg0, arg1);
            break;
        default:
            func_80083560("PieceHoldPiece_Update", "piecehold.c");
            break;
    }
}

