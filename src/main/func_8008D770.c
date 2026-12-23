#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void *func_8008D770(void *texture, s16 *tileCommand, s32 remainingTexels, s32 arg3, void *displayList) {
    u8 *sp4C;
    s32 sp48, sp44, sp40, sp3C, sp38, sp34, sp30, sp2C;
    void *sp28, *sp24, *sp20, *sp1C, *sp18, *sp14, *sp10, *spC, *sp8, *sp4;
    s32 *d;

    sp28 = texture;
    sp24 = texture;
    sp4C = (u8 *)displayList;
    if (texture == NULL || tileCommand == NULL || remainingTexels == 0 || displayList == NULL) return sp4C;
    if (remainingTexels == 0) return sp4C;

    if (((u32)((*(s32 *)((s8 *)sp28 + 0x38)) + remainingTexels) > (*(u32 *)((s8 *)sp28 + 0x20))) &&
        ((*(s32 *)((s8 *)sp28 + 0x24)) != 0)) {
        sp30 = (*(u32 *)((s8 *)sp28 + 0x20)) - (*(s32 *)((s8 *)sp28 + 0x38));
        sp48 = sp30 * 2;
        if (sp30 > 0) {
            sp44 = (*(s32 *)((s8 *)sp28 + 0x44)) + 0x80000000;
            sp40 = sp44 & 7;
            sp48 = sp30 * 2 + sp40;
            sp20 = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)sp20 + 0) = (s32)((*tileCommand & 0xFFFF) | 0x08000000);
            *(s32 *)((s8 *)sp20 + 4) = (s32)(((sp48 - (sp48 & 7)) + 8) & 0xFFFF);
            sp1C = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)sp1C + 0) = 0x04000000;
            *(s32 *)((s8 *)sp1C + 4) = (s32)(sp44 - sp40);
        } else {
            sp40 = 0;
        }
        *tileCommand += sp40;
        *(s32 *)((s8 *)sp28 + 0x44) = (s32)((*(s32 *)((s8 *)sp28 + 0x1C) * 2) + (*(s32 **)((s8 *)sp28 + 0x28))[0]);
        *(s32 *)((s8 *)sp28 + 0x38) = *(s32 *)((s8 *)sp28 + 0x1C);
        sp2C = (s32)*tileCommand;
        if (sp30 < remainingTexels) {
            do {
                sp2C += sp30 * 2;
                remainingTexels -= sp30;
                if (((*(s32 *)((s8 *)sp28 + 0x24)) != -1) && ((*(s32 *)((s8 *)sp28 + 0x24)) != 0)) {
                    *(s32 *)((s8 *)sp28 + 0x24) = (*(s32 *)((s8 *)sp28 + 0x24)) - 1;
                }
                if ((u32)remainingTexels < (u32)((*(u32 *)((s8 *)sp28 + 0x20)) - (*(s32 *)((s8 *)sp28 + 0x1C)))) {
                    sp30 = remainingTexels;
                } else {
                    sp30 = (*(u32 *)((s8 *)sp28 + 0x20)) - (*(s32 *)((s8 *)sp28 + 0x1C));
                }
                sp48 = sp30 * 2;
                sp44 = (*(s32 *)((s8 *)sp28 + 0x44)) + 0x80000000;
                sp40 = sp44 & 7;
                sp48 = sp30 * 2 + sp40;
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
            } while (sp30 < remainingTexels);
        }
        *(s32 *)((s8 *)sp28 + 0x38) = (*(s32 *)((s8 *)sp28 + 0x38)) + remainingTexels;
        *(s32 *)((s8 *)sp28 + 0x44) = (*(s32 *)((s8 *)sp28 + 0x44)) + (remainingTexels * 2);
        return sp4C;
    }
    sp48 = remainingTexels * 2;
    sp38 = ((*(s32 *)((s8 *)sp28 + 0x44)) + sp48) - ((*(s32 **)((s8 *)sp28 + 0x28))[1] + (*(s32 **)((s8 *)sp28 + 0x28))[0]);
    if (sp38 < 0) sp38 = 0;
    if (sp38 > sp48) sp38 = sp48;
    if (sp38 < sp48) {
        if (remainingTexels > 0) {
            sp48 = sp48 - sp38;
            sp44 = (*(s32 *)((s8 *)sp28 + 0x44)) + 0x80000000;
            sp40 = sp44 & 7;
            sp48 = sp48 + sp40;
            spC = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)spC + 0) = (s32)((*tileCommand & 0xFFFF) | 0x08000000);
            *(s32 *)((s8 *)spC + 4) = (s32)(((sp48 - (sp48 & 7)) + 8) & 0xFFFF);
            sp8 = sp4C;
            sp4C += 8;
            *(s32 *)((s8 *)sp8 + 0) = 0x04000000;
            *(s32 *)((s8 *)sp8 + 4) = (s32)(sp44 - sp40);
        } else {
            sp40 = 0;
        }
        *tileCommand += sp40;
        *(s32 *)((s8 *)sp28 + 0x38) = (*(s32 *)((s8 *)sp28 + 0x38)) + remainingTexels;
        *(s32 *)((s8 *)sp28 + 0x44) = (*(s32 *)((s8 *)sp28 + 0x44)) + (remainingTexels * 2);
    } else {
        *(s32 *)((s8 *)sp28 + 0x44) = (*(s32 *)((s8 *)sp28 + 0x44)) + (remainingTexels * 2);
    }
    if (sp38 != 0) {
        sp34 = (remainingTexels * 2) - sp38;
        if (sp34 < 0) sp34 = 0;
        sp4 = sp4C;
        sp4C += 8;
        *(s32 *)((s8 *)sp4 + 0) = (s32)(((*tileCommand + sp34) & 0xFFFFFF) | 0x02000000);
        *(s32 *)((s8 *)sp4 + 4) = sp38;
    }
    return sp4C;
}
