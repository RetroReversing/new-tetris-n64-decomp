#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* adapted from similar verified C in drawTotalScoreTable in NEW TETRIS (matched), with its names changed by decompdecomp */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif
u8 getWonderRankFromScoreRate();
s32 drawFormattedTimeRightAligned();
s32 drawMenuText();
extern s32 sprintf(char *, char *, ...);
extern u8 gDisplayListHead[];
extern u8 *wonderBackdropState;
extern s32 D_80128FA0;


typedef struct {
    char name[0xC];
    s32 unkC;
    s32 unk10;
    u16 unk14;
    u16 unk16;
} Entry;

typedef struct {
    char pad[0xf0c];
    Entry entries[5];
} Big;

#define ARR (*(u8 **)(*(u8 **)((u8 *)arg0 + 8) + 0xC))

/**
 * Draws the five-row score table, formatting names, levels, scores and completion times from saved
 * records or current-game data according to the selected mode.
 */
void func_800A0A44(s32 *arg0, f32 arg1) {
    char sp48[0x50];
    Entry *sp44;
    u16 sp42;
    u16 sp40;
    s32 sp3C;

    sp42 = 0x98;
    sp40 = 0x38;
    if ((*(u8 *)(*(u8 **)((u8 *)arg0 + 8) + 0xB) & 0xF) == 9) {
        for (sp3C = 0; sp3C < 5; sp3C++) {
            sp44 = &((Big *)wonderBackdropState)->entries[sp3C];
            if ((((Big *)wonderBackdropState)->entries[sp3C].unkC != 0) && (((Big *)wonderBackdropState)->entries[sp3C].unk10 != 0)) {
                sprintf(sp48, "%s", sp44);
                drawMenuText(gDisplayListHead, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                sprintf(sp48, "%d", getWonderRankFromScoreRate(sp44->unk14, sp44->unk16) + 1);
                drawMenuText(gDisplayListHead, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x46;
                sprintf(sp48, "%d", sp44->unkC);
                drawMenuText(gDisplayListHead, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                drawFormattedTimeRightAligned(sp44->unk10 * 60, &D_80128FA0, sp40 + 0x28, sp42, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp42 += 0x12;
                sp40 = 0x38;
            }
        }
        return;
    }
    if (ARR != NULL) {
        for (sp3C = 0; sp3C < 5; sp3C++) {
            if ((*(s32 *)(ARR + sp3C * 4 + 0xc) + *(s32 *)(ARR + sp3C * 4 + 0x20) != 0) &&
                (*(s32 *)(ARR + sp3C * 4 + 0x34) != 0)) {
                sprintf(sp48, "%s", ARR);
                drawMenuText(gDisplayListHead, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                sprintf(sp48, "%d", getWonderRankFromScoreRate(*(s32 *)(ARR + sp3C * 4 + 0x34), *(s32 *)(ARR + sp3C * 4 + 0xc) + *(s32 *)(ARR + sp3C * 4 + 0x20)) + 1);
                drawMenuText(gDisplayListHead, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x46;
                sprintf(sp48, "%d", *(s32 *)(ARR + sp3C * 4 + 0xc) + *(s32 *)(ARR + sp3C * 4 + 0x20));
                drawMenuText(gDisplayListHead, &D_80128FA0, sp40, sp42, sp48, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp40 += 0x50;
                drawFormattedTimeRightAligned(*(s32 *)(ARR + sp3C * 4 + 0x34) * 60, &D_80128FA0, sp40 + 0x28, sp42, 0xFF, 0xFF, 0xFF, (s32)(255.0f * arg1));
                sp42 += 0x12;
                sp40 = 0x38;
            }
        }
    }
}

