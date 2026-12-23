#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void replaceAudioListNode();
void relinkAudioListNode();
s32 mixEnvelopeAudio();
f32 scaleByFixedPointPower(f32, s32, s16, u16);              /* extern */
extern s16 D_800D3BB0[];
extern s16 D_800D3CAE[];
extern s32 alGlobals;

/**
 * Processes audio envelope list commands for a mixer update, advancing or unlinking nodes as their
 * scheduled times arrive and mixing the requested sample interval.
 */
s32 func_8008C2F0(void **arg0, u32 arg1, s32 arg2, s32 arg3, s32 arg4) {
    s32 sp5C;
    void **sp58;
    s16 sp56;
    s32 sp50;
    s32 sp4C;
    union { s32 i; volatile s32 v; } sp48;
    s16 sp46;
    s32 sp40;
    s32 *sp3C;
    s32 *sp38;
    void **sp34;
    s32 sp30;
    union { f32 f; s32 i; } sp2C;
    s32 *sp28;
    s32 sp24;
    s32 *sp20;

    sp46 = 0;
    sp56 = 0;
    sp5C = arg4;
    sp58 = arg0;
    sp4C = arg3;
    if ((arg1 < 0x80000000U) || (arg1 >= 0x80400001U) || (arg0 == NULL)) {
        return sp5C;
    }
    if (M2C_FIELD(sp58, s32 **, 0x3C) != NULL) {
loop_5:
        sp50 = sp4C;
        sp4C = M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s32 *, 4);
        if ((sp4C - sp50) < 0) {
            sp4C = sp50;
        }
        sp48.i = sp4C - sp50;
        if (sp48.i <= arg2) {
            if (sp48.v < 0) {
                return sp5C;
            }
            switch (M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), u16 *, 8)) {
            case 13:
                sp38 = M2C_FIELD(sp58, s32 **, 0x3C);
                sp34 = sp58;
                if (M2C_FIELD(sp38, s16 *, 0xA) != 0) {
                    M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, 8, 0);
                }
                M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, 5, M2C_FIELD(sp38, s32 *, 0x18));
                M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, 9, 0);
                M2C_FIELD(sp58, s32 *, 0x38) = 1;
                M2C_FIELD(sp58, s32 *, 0x30) = 0;
                M2C_FIELD(sp58, s32 *, 0x34) = (s32) M2C_FIELD(sp38, s32 *, 0x14);
                sp30 = (s32)(M2C_FIELD(sp38, s16 *, 0x10) * M2C_FIELD(sp38, s16 *, 0x10)) >> 0xF;
                M2C_FIELD(sp58, s16 *, 0x1A) = (s16) sp30;
                M2C_FIELD(sp58, s16 *, 0x18) = (s16) M2C_FIELD(sp38, u8 *, 0x12);
                M2C_FIELD(sp58, s16 *, 0x20) = (s16) D_800D3BB0[M2C_FIELD(sp38, u8 *, 0x13)];
                M2C_FIELD(sp58, s16 *, 0x22) = (s16) D_800D3CAE[-(s32) M2C_FIELD(sp38, u8 *, 0x13)];
                if (M2C_FIELD(sp38, s32 *, 0x14) != 0) {
                    M2C_FIELD(sp58, s16 *, 0x1C) = 1;
                    M2C_FIELD(sp58, s16 *, 0x1E) = 1;
                } else {
                    M2C_FIELD(sp58, s16 *, 0x1C) = (s16) ((s32) (M2C_FIELD(sp58, s16 *, 0x1A) * D_800D3BB0[M2C_FIELD(sp58, s16 *, 0x18)]) >> 0xF);
                    M2C_FIELD(sp58, s16 *, 0x1E) = (s16) ((s32) (M2C_FIELD(sp58, s16 *, 0x1A) * D_800D3CAE[-M2C_FIELD(sp58, s16 *, 0x18)]) >> 0xF);
                }
                if (*sp34 != NULL) {
                    sp2C.f = M2C_FIELD(sp38, f32 *, 0xC);
                    M2C_FIELD(*sp34, s32 (**)(void *, s32, s32), 8)(*sp34, 7, sp2C.i);
                }
                break;
            case 11:
            case 12:
            case 16:
                sp5C = mixEnvelopeAudio(sp58, &sp56, &sp46, sp48.i, arg3, sp5C);
                M2C_FIELD(sp58, s32 *, 0x30) += sp48.i;
                if (M2C_FIELD(sp58, s32 *, 0x30) >= M2C_FIELD(sp58, s32 *, 0x34)) {
                    M2C_FIELD(sp58, s16 *, 0x28) = (s16) ((s32) (M2C_FIELD(sp58, s16 *, 0x1A) * D_800D3BB0[M2C_FIELD(sp58, s16 *, 0x18)]) >> 0xF);
                    M2C_FIELD(sp58, s16 *, 0x2E) = (s16) ((s32) (M2C_FIELD(sp58, s16 *, 0x1A) * D_800D3CAE[-M2C_FIELD(sp58, s16 *, 0x18)]) >> 0xF);
                    M2C_FIELD(sp58, s32 *, 0x30) = (s32) M2C_FIELD(sp58, s32 *, 0x34);
                    M2C_FIELD(sp58, s16 *, 0x1C) = (s16) M2C_FIELD(sp58, s16 *, 0x28);
                    M2C_FIELD(sp58, s16 *, 0x1E) = (s16) M2C_FIELD(sp58, s16 *, 0x2E);
                } else {
                    M2C_FIELD(sp58, s16 *, 0x1C) = (s16) (s32) scaleByFixedPointPower((f32) M2C_FIELD(sp58, s16 *, 0x1C), M2C_FIELD(sp58, s32 *, 0x30), M2C_FIELD(sp58, s16 *, 0x26), M2C_FIELD(sp58, u16 *, 0x24));
                    M2C_FIELD(sp58, s16 *, 0x1E) = (s16) (s32) scaleByFixedPointPower((f32) M2C_FIELD(sp58, s16 *, 0x1E), M2C_FIELD(sp58, s32 *, 0x30), M2C_FIELD(sp58, s16 *, 0x2C), M2C_FIELD(sp58, u16 *, 0x2A));
                }
                if (M2C_FIELD(sp58, s16 *, 0x1C) == 0) {
                    M2C_FIELD(sp58, s16 *, 0x1C) = 1;
                }
                if (M2C_FIELD(sp58, s16 *, 0x1E) == 0) {
                    M2C_FIELD(sp58, s16 *, 0x1E) = 1;
                }
                if (M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s16 *, 8) == 0xC) {
                    M2C_FIELD(sp58, s16 *, 0x18) = (s16) M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s32 *, 0xC);
                }
                if (M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s16 *, 8) == 0xB) {
                    M2C_FIELD(sp58, s32 *, 0x30) = 0;
                    sp40 = M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s32 *, 0xC);
                    sp40 = (s32)(sp40 * sp40) >> 0xF;
                    M2C_FIELD(sp58, s16 *, 0x1A) = (s16) sp40;
                    M2C_FIELD(sp58, s32 *, 0x34) = (s32) M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s32 *, 0x10);
                }
                if (M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s16 *, 8) == 0x10) {
                    M2C_FIELD(sp58, s16 *, 0x20) = (s16) D_800D3BB0[M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s32 *, 0xC)];
                    M2C_FIELD(sp58, s16 *, 0x22) = (s16) D_800D3CAE[-M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s32 *, 0xC)];
                }
                M2C_FIELD(sp58, s32 *, 0x38) = 1;
                break;
            case 14:
                sp28 = M2C_FIELD(sp58, s32 **, 0x3C);
                if (M2C_FIELD(sp28, s16 *, 0xA) != 0) {
                    M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, 8, 0);
                }
                M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, 5, M2C_FIELD(sp28, s32 *, 0xC));
                M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, 9, 0);
                break;
            case 15:
                sp5C = mixEnvelopeAudio(sp58, &sp56, &sp46, sp48.i, arg3, sp5C);
                M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, 4, 0);
                break;
            case 0:
                sp24 = alGlobals;
                sp20 = M2C_FIELD(sp58, s32 **, 0x3C);
                M2C_FIELD(M2C_FIELD(sp20, s32 **, 0xC), s32 *, 0xD8) = 0;
                relinkAudioListNode(sp24, M2C_FIELD(sp20, s32 *, 0xC));
                break;
            default:
                sp5C = mixEnvelopeAudio(sp58, &sp56, &sp46, sp48.i, arg3, sp5C);
                M2C_FIELD(sp58, s32 *, 0x30) += sp48.i;
                M2C_FIELD(sp58, s32 (**)(void **, s16, s32), 8)(sp58, M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s16 *, 8), M2C_FIELD(M2C_FIELD(sp58, s32 **, 0x3C), s32 *, 0xC));
                break;
            }
            sp46 += sp48.i * 2;
            arg2 -= sp48.i;
            sp3C = M2C_FIELD(sp58, s32 **, 0x3C);
            M2C_FIELD(sp58, s32 **, 0x3C) = (s32 *) *M2C_FIELD(sp58, s32 **, 0x3C);
            if (M2C_FIELD(sp58, s32 **, 0x3C) == NULL) {
                M2C_FIELD(sp58, s32 *, 0x40) = 0;
            }
            replaceAudioListNode(sp3C);
            if (M2C_FIELD(sp58, s32 **, 0x3C) == NULL) {
                goto block_42;
            }
            goto loop_5;
        }
        goto block_42;
    }
block_42:
    if (M2C_FIELD(sp58, s32 *, 0x48) == 1) {
        sp5C = mixEnvelopeAudio(sp58, &sp56, &sp46, arg2, arg3, sp5C);
        M2C_FIELD(sp58, s32 *, 0x30) += arg2;
    }
    if (M2C_FIELD(sp58, s32 *, 0x30) > M2C_FIELD(sp58, s32 *, 0x34)) {
        M2C_FIELD(sp58, s32 *, 0x30) = M2C_FIELD(sp58, s32 *, 0x34);
    }
    return sp5C;
}

