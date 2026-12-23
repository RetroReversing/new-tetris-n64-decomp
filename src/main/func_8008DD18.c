#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 (*S_8008DD18_cb)(s32, s32, s32);

/**
 * Appends audio DMA commands for a transfer, splitting it at the configured buffer boundary and
 * updating the stream cursors.
 */
void *func_8008DD18(void *dmaState, s16 *commandOffset, s32 transferLength, s32 arg3, void *commandBuffer) {
    u8 *sp4C;
    s32 sp48, sp44, sp40, sp3C, sp38, sp34, sp30, sp2C;
    s32 unusedA, unusedB;
    void *sp28, *sp24, *sp20, *sp1C, *sp18, *sp14, *sp10, *spC, *sp8, *sp4;

    sp4C = (u8 *)commandBuffer;
    sp28 = dmaState;
    sp24 = dmaState;
    if (transferLength == 0) return sp4C;
    if (dmaState == NULL || commandOffset == NULL || transferLength == 0 || commandBuffer == NULL) return sp4C;

    if (((u32)((*(s32 *)((s8 *)sp28 + 0x38)) + transferLength) > (*(u32 *)((s8 *)sp28 + 0x20))) &&
        ((*(s32 *)((s8 *)sp28 + 0x24)) != 0)) {
        sp30 = (*(u32 *)((s8 *)sp28 + 0x20)) - (*(s32 *)((s8 *)sp28 + 0x38));
        sp48 = sp30 * 2;
        if (sp30 > 0) {
            sp44 = ((S_8008DD18_cb)(*(s32 (**)(s32, s32, s32))((s8 *)sp28 + 0x30)))(
                       *(s32 *)((s8 *)sp28 + 0x44), sp48 >> 1, *(s32 *)((s8 *)sp28 + 0x34));
            sp40 = sp44 & 7;
            sp48 = sp48 + sp40;
            sp20 = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)sp20 + 0) = (s32)((*commandOffset & 0xFFFF) | 0x08000000);
            *(s32 *)((s8 *)sp20 + 4) = (s32)(((sp48 - (sp48 & 7)) + 8) & 0xFFFF);
            sp1C = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)sp1C + 0) = 0x04000000;
            *(s32 *)((s8 *)sp1C + 4) = (s32)(sp44 - sp40);
        } else {
            sp40 = 0;
        }
        *commandOffset += sp40;
        *(s32 *)((s8 *)sp28 + 0x44) = (*(s32 *)((s8 *)sp28 + 0x1C)) + (*(s32 **)((s8 *)sp28 + 0x28))[0];
        *(s32 *)((s8 *)sp28 + 0x38) = *(s32 *)((s8 *)sp28 + 0x1C);
        sp2C = (s32)*commandOffset;
        if (transferLength > sp30) {
            do {
                sp2C += sp30 * 2;
                transferLength -= sp30;
                if (((*(s32 *)((s8 *)sp28 + 0x24)) != -1) && ((*(s32 *)((s8 *)sp28 + 0x24)) != 0)) {
                    *(s32 *)((s8 *)sp28 + 0x24) = (*(s32 *)((s8 *)sp28 + 0x24)) - 1;
                }
                if ((u32)transferLength < (u32)((*(u32 *)((s8 *)sp28 + 0x20)) - (*(s32 *)((s8 *)sp28 + 0x1C)))) {
                    sp30 = transferLength;
                } else {
                    sp30 = (*(u32 *)((s8 *)sp28 + 0x20)) - (*(s32 *)((s8 *)sp28 + 0x1C));
                }
                sp48 = sp30 * 2;
                sp44 = ((S_8008DD18_cb)(*(s32 (**)(s32, s32, s32))((s8 *)sp28 + 0x30)))(
                           *(s32 *)((s8 *)sp28 + 0x44), sp48 >> 1, *(s32 *)((s8 *)sp28 + 0x34));
                sp40 = sp44 & 7;
                sp48 = sp48 + sp40;
                if ((sp2C & 7) != 0) {
                    sp3C = 8 - (sp2C & 7);
                } else {
                    sp3C = 0;
                }
                sp18 = sp4C;
                sp4C += 8;
                *(s32 *)((s8 *)sp18 + 0) = (s32)(((sp2C + sp3C) & 0xFFFF) | 0x08000000);
                *(s32 *)((s8 *)sp18 + 4) = (s32)(((sp48 - (sp48 & 7)) + 8) & 0xFFFF);
                sp14 = sp4C;
                sp4C += 8;
                *(s32 *)((s8 *)sp14 + 0) = 0x04000000;
                *(s32 *)((s8 *)sp14 + 4) = (s32)(sp44 - sp40);
                if ((sp40 != 0) || (sp3C != 0)) {
                    sp10 = sp4C;
                    sp4C += 8;
                    *(s32 *)((s8 *)sp10 + 0) = (s32)(((sp2C + sp40 + sp3C) & 0xFFFFFF) | 0x0A000000);
                    *(s32 *)((s8 *)sp10 + 4) = (s32)(((sp2C & 0xFFFF) << 0x10) | ((sp30 * 2) & 0xFFFF));
                }
            } while (transferLength > sp30);
        }
        *(s32 *)((s8 *)sp28 + 0x38) = (*(s32 *)((s8 *)sp28 + 0x38)) + transferLength;
        *(s32 *)((s8 *)sp28 + 0x44) = (*(s32 *)((s8 *)sp28 + 0x44)) + transferLength;
        return sp4C;
    }
    sp48 = transferLength * 2;
    sp38 = ((*(s32 *)((s8 *)sp28 + 0x44)) + sp48) - ((*(s32 **)((s8 *)sp28 + 0x28))[1] + (*(s32 **)((s8 *)sp28 + 0x28))[0]);
    if (sp38 < 0) sp38 = 0;
    if (sp38 > sp48) sp38 = sp48;
    if (sp38 < sp48) {
        if (transferLength > 0) {
            sp48 = sp48 - sp38;
            sp44 = ((S_8008DD18_cb)(*(s32 (**)(s32, s32, s32))((s8 *)sp28 + 0x30)))(
                       *(s32 *)((s8 *)sp28 + 0x44), sp48 >> 1, *(s32 *)((s8 *)sp28 + 0x34));
            sp40 = sp44 & 7;
            sp48 = sp48 + sp40;
            spC = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)spC + 0) = (s32)((*commandOffset & 0xFFFF) | 0x08000000);
            *(s32 *)((s8 *)spC + 4) = (s32)(((sp48 - (sp48 & 7)) + 8) & 0xFFFF);
            sp8 = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)sp8 + 0) = 0x04000000;
            *(s32 *)((s8 *)sp8 + 4) = (s32)(sp44 - sp40);
        } else {
            sp40 = 0;
        }
        *commandOffset += sp40;
        *(s32 *)((s8 *)sp28 + 0x38) = (*(s32 *)((s8 *)sp28 + 0x38)) + transferLength;
        *(s32 *)((s8 *)sp28 + 0x44) = (*(s32 *)((s8 *)sp28 + 0x44)) + transferLength;
    } else {
        *(s32 *)((s8 *)sp28 + 0x44) = (*(s32 *)((s8 *)sp28 + 0x44)) + transferLength;
    }
    if (sp38 != 0) {
        sp34 = (transferLength * 2) - sp38;
        if (sp34 < 0) sp34 = 0;
        sp4 = sp4C;
        sp4C += 8;
        *(s32 *)((s8 *)sp4 + 0) = (s32)(((*commandOffset + sp34) & 0xFFFFFF) | 0x02000000);
        *(s32 *)((s8 *)sp4 + 4) = sp38;
    }
    return sp4C;
}

