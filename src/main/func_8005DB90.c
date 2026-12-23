#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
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

extern s32 D_800D0160;
extern s16 displayListBatchState;
extern u8 D_800D0168;
extern u8 D_800D016C;
extern u8 D_800D0170;
extern u8 D_800D0174;

/**
 * Appends the render commands for a tinted image to the display list. It configures texture state when
 * the format or color changes, then emits format-specific loading and scaling commands.
 */
void func_8005DB90(s32 **displayList, u8 *texture, s32 textureAddress, s32 sourceX, s32 sourceY, s32 red, s32 green, s32 blue, s32 alpha, s32 scaleX, s32 scaleY) {
    s32 textureWidth;
    s32 textureHeight;
    s32 textureFormat;
    s32 scaledWidth;
    s32 scaledHeight;
    s32 *spD0;
    s32 *spCC;
    s32 *spC8;
    s32 *spC4;
    s32 *spC0;
    s32 *spBC;
    s32 *spB8;
    s32 *spB4;
    s32 *spB0;
    s32 *spAC;
    s32 *spA8;
    s32 *spA4;
    s32 *spA0;
    s32 *sp9C;
    s32 *sp98;
    s32 *sp94;
    s32 *sp90;
    s32 *sp8C;
    s32 *sp88;
    s32 *sp84;
    s32 *sp80;
    s32 *sp7C;
    s32 *sp78;
    s32 *sp74;
    s32 *sp70;
    s32 *sp6C;
    s32 *sp68;
    s32 *sp64;
    s32 *sp60;
    s32 *sp5C;
    s32 *sp58;
    s32 *sp54;
    s32 *sp50;
    s32 *sp4C;
    s32 *sp48;
    s32 *sp44;
    s32 *sp40;
    s32 *sp3C;
    s32 *sp38;
    s32 *sp34;
    s32 *sp30;
    s32 *sp2C;
    s32 *sp28;
    s32 *sp24;
    s32 *sp20;
    s32 *sp1C;
    s32 *sp18;
    s32 *sp14;
    s32 *sp10;
    s32 *spC;
    s32 *sp8;
    s32 *sp4;

    if ((texture != NULL) && (alpha != 0) && (textureWidth = (s32) M2C_FIELD(texture, u16 *, 0), textureHeight = (s32) M2C_FIELD(texture, u16 *, 2), textureFormat = (s32) M2C_FIELD(texture, u16 *, 4), (textureWidth > 0)) && (textureHeight > 0)) {
        if (displayListBatchState != textureFormat) {
            switch (textureFormat) {
            case 0:
                D_800D0160 = 0x800;
                spD0 = *displayList;
                *displayList += 2;
                *spD0 = 0xE3001001;
                M2C_FIELD(spD0, s32 *, 4) = 0;
                goto block_17;
            case 2:
                D_800D0160 = 0x800;
                spCC = *displayList;
                *displayList += 2;
                M2C_FIELD(spCC, s32 *, 0) = 0xE3001001;
                M2C_FIELD(spCC, s32 *, 4) = 0;
                goto block_17;
            case 1:
                D_800D0160 = 0x1000;
                spC8 = *displayList;
                *displayList += 2;
                M2C_FIELD(spC8, s32 *, 0) = 0xE3001001;
                M2C_FIELD(spC8, s32 *, 4) = 0;
                goto block_17;
            case 3:
                D_800D0160 = 0x800;
                spC4 = *displayList;
                *displayList += 2;
                M2C_FIELD(spC4, s32 *, 0) = 0xE3001001;
                M2C_FIELD(spC4, s32 *, 4) = 0x8000;
                spC0 = *displayList;
                *displayList += 2;
                M2C_FIELD(spC0, s32 *, 0) = 0xFD100000;
                M2C_FIELD(spC0, s32 *, 4) = textureAddress;
                spBC = *displayList;
                *displayList += 2;
                M2C_FIELD(spBC, s32 *, 0) = 0xE8000000;
                M2C_FIELD(spBC, s32 *, 4) = 0;
                spB8 = *displayList;
                *displayList += 2;
                M2C_FIELD(spB8, s32 *, 0) = 0xF5000100;
                M2C_FIELD(spB8, s32 *, 4) = 0x07000000;
                spB4 = *displayList;
                *displayList += 2;
                M2C_FIELD(spB4, s32 *, 0) = 0xE6000000;
                M2C_FIELD(spB4, s32 *, 4) = 0;
                spB0 = *displayList;
                *displayList += 2;
                M2C_FIELD(spB0, s32 *, 0) = 0xF0000000;
                M2C_FIELD(spB0, s32 *, 4) = 0x073FC000;
                spAC = *displayList;
                *displayList += 2;
                M2C_FIELD(spAC, s32 *, 0) = 0xE7000000;
                M2C_FIELD(spAC, s32 *, 4) = 0;
                goto block_17;
            }
        } else {
            if (textureFormat == 3) {
                spA8 = *displayList;
                *displayList += 2;
                M2C_FIELD(spA8, s32 *, 0) = 0xFD100000;
                M2C_FIELD(spA8, s32 *, 4) = textureAddress;
                spA4 = *displayList;
                *displayList += 2;
                M2C_FIELD(spA4, s32 *, 0) = 0xE8000000;
                M2C_FIELD(spA4, s32 *, 4) = 0;
                spA0 = *displayList;
                *displayList += 2;
                M2C_FIELD(spA0, s32 *, 0) = 0xF5000100;
                M2C_FIELD(spA0, s32 *, 4) = 0x07000000;
                sp9C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp9C, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp9C, s32 *, 4) = 0;
                sp98 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp98, s32 *, 0) = 0xF0000000;
                M2C_FIELD(sp98, s32 *, 4) = 0x073FC000;
                sp94 = *displayList;
                *displayList += 2;
                *sp94 = 0xE7000000;
                M2C_FIELD(sp94, s32 *, 4) = 0;
            }
block_17:
            if ((D_800D0168 != red) || (D_800D016C != green) || (D_800D0170 != blue) || (D_800D0174 != alpha) || (displayListBatchState != textureFormat)) {
                if ((alpha == 0xFF) && (red == 0xFF) && (green == 0xFF) && (blue == 0xFF)) {
                    sp90 = *displayList;
                    *displayList += 2;
                    M2C_FIELD(sp90, s32 *, 0) = 0xFCFFFFFF;
                    M2C_FIELD(sp90, s32 *, 4) = 0xFFFCF279;
                } else {
                    if (((D_800D0168 == 0xFF) && (D_800D016C == 0xFF) && (D_800D0170 == 0xFF) && (D_800D0174 == 0xFF)) || (displayListBatchState != textureFormat)) {
                        sp8C = *displayList;
                        *displayList += 2;
                        M2C_FIELD(sp8C, s32 *, 0) = 0xFC119623;
                        M2C_FIELD(sp8C, s32 *, 4) = 0xFF2FFFFF;
                    }
                    sp88 = *displayList;
                    *displayList += 2;
                    M2C_FIELD(sp88, s32 *, 0) = 0xFA000000;
                    M2C_FIELD(sp88, s32 *, 4) = (s32) (((red & 0xFF) << 0x18) | ((green & 0xFF) << 0x10) | ((blue & 0xFF) << 8) | (alpha & 0xFF));
                }
                D_800D0168 = (u8) red;
                D_800D016C = (u8) green;
                D_800D0170 = (u8) blue;
                D_800D0174 = (u8) alpha;
            }
            displayListBatchState = (s16) textureFormat;
            switch (textureFormat) {
            case 0:
                sp84 = *displayList;
                *displayList += 2;
                *sp84 = ((textureWidth - 1) & 0xFFF) | 0xFD100000;
                M2C_FIELD(sp84, M2C_UNK **, 4) = (void *) (texture + 8);
                sp80 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp80, s32 *, 0) = ((((s32) ((textureWidth * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                M2C_FIELD(sp80, s32 *, 4) = 0x07080200;
                sp7C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp7C, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp7C, s32 *, 4) = 0;
                sp78 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp78, s32 *, 0) = 0xF4000000;
                M2C_FIELD(sp78, s32 *, 4) = (s32) (((((textureWidth - 1) << 2) & 0xFFF) << 0xC) | 0x07000000 | (((textureHeight - 1) << 2) & 0xFFF));
                sp74 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp74, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp74, s32 *, 4) = 0;
                sp70 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp70, s32 *, 0) = ((((s32) ((textureWidth * 2) + 7) >> 3) & 0x1FF) << 9) | 0xF5100000;
                M2C_FIELD(sp70, s32 *, 4) = 0x80200;
                sp6C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp6C, s32 *, 0) = 0xF2000000;
                M2C_FIELD(sp6C, s32 *, 4) = (s32) (((((textureWidth - 1) << 2) & 0xFFF) << 0xC) | (((textureHeight - 1) << 2) & 0xFFF));
                break;
            case 1:
                sp68 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp68, s32 *, 0) = (((textureWidth >> 1) - 1) & 0xFFF) | 0xFD880000;
                M2C_FIELD(sp68, M2C_UNK **, 4) = (void *) (texture + 8);
                sp64 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp64, s32 *, 0) = ((((s32) ((textureWidth >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                M2C_FIELD(sp64, s32 *, 4) = 0x07080200;
                sp60 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp60, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp60, s32 *, 4) = 0;
                sp5C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp5C, s32 *, 0) = 0xF4000000;
                M2C_FIELD(sp5C, s32 *, 4) = (s32) (((((textureWidth - 1) << 1) & 0xFFF) << 0xC) | 0x07000000 | (((textureHeight - 1) << 2) & 0xFFF));
                sp58 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp58, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp58, s32 *, 4) = 0;
                sp54 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp54, s32 *, 0) = ((((s32) ((textureWidth >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                M2C_FIELD(sp54, s32 *, 4) = 0x80200;
                sp50 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp50, s32 *, 0) = 0xF2000000;
                M2C_FIELD(sp50, s32 *, 4) = (s32) (((((textureWidth - 1) << 2) & 0xFFF) << 0xC) | (((textureHeight - 1) << 2) & 0xFFF));
                break;
            case 2:
                sp4C = *displayList;
                *displayList += 2;
                *sp4C = ((textureWidth - 1) & 0xFFF) | 0xFD680000;
                M2C_FIELD(sp4C, M2C_UNK **, 4) = (void *) (texture + 8);
                sp48 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp48, s32 *, 0) = ((((s32) (textureWidth + 7) >> 3) & 0x1FF) << 9) | 0xF5680000;
                M2C_FIELD(sp48, s32 *, 4) = 0x07080200;
                sp44 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp44, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp44, s32 *, 4) = 0;
                sp40 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp40, s32 *, 0) = 0xF4000000;
                M2C_FIELD(sp40, s32 *, 4) = (s32) (((((textureWidth - 1) << 2) & 0xFFF) << 0xC) | 0x07000000 | (((textureHeight - 1) << 2) & 0xFFF));
                sp3C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp3C, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp3C, s32 *, 4) = 0;
                sp38 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp38, s32 *, 0) = ((((s32) (textureWidth + 7) >> 3) & 0x1FF) << 9) | 0xF5680000;
                M2C_FIELD(sp38, s32 *, 4) = 0x80200;
                sp34 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp34, s32 *, 0) = 0xF2000000;
                M2C_FIELD(sp34, s32 *, 4) = (s32) (((((textureWidth - 1) << 2) & 0xFFF) << 0xC) | (((textureHeight - 1) << 2) & 0xFFF));
                break;
            case 3:
                sp30 = *displayList;
                *displayList += 2;
                *sp30 = ((textureWidth - 1) & 0xFFF) | 0xFD480000;
                M2C_FIELD(sp30, M2C_UNK **, 4) = (void *) (texture + 8);
                sp2C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp2C, s32 *, 0) = ((((s32) (textureWidth + 7) >> 3) & 0x1FF) << 9) | 0xF5480000;
                M2C_FIELD(sp2C, s32 *, 4) = 0x07080200;
                sp28 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp28, s32 *, 0) = 0xE6000000;
                M2C_FIELD(sp28, s32 *, 4) = 0;
                sp24 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp24, s32 *, 0) = 0xF4000000;
                M2C_FIELD(sp24, s32 *, 4) = (s32) (((((textureWidth - 1) << 2) & 0xFFF) << 0xC) | 0x07000000 | (((textureHeight - 1) << 2) & 0xFFF));
                sp20 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp20, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp20, s32 *, 4) = 0;
                sp1C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp1C, s32 *, 0) = ((((s32) (textureWidth + 7) >> 3) & 0x1FF) << 9) | 0xF5480000;
                M2C_FIELD(sp1C, s32 *, 4) = 0x80200;
                sp18 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp18, s32 *, 0) = 0xF2000000;
                M2C_FIELD(sp18, s32 *, 4) = (s32) (((((textureWidth - 1) << 2) & 0xFFF) << 0xC) | (((textureHeight - 1) << 2) & 0xFFF));
                break;
            }
            scaledWidth = ((s32) (textureWidth << 0xA) / scaleX) - 1;
            scaledHeight = ((s32) (textureHeight << 0xA) / scaleY) - 1;
            sp14 = *displayList;
            *displayList += 2;
            M2C_FIELD(sp14, s32 *, 0) = 0xF2000000;
            M2C_FIELD(sp14, s32 *, 4) = (s32) (((((scaledWidth * 4) - 1) & 0xFFF) << 0xC) | (((scaledHeight * 4) - 1) & 0xFFF));
            sp10 = *displayList;
            *displayList += 2;
            M2C_FIELD(sp10, s32 *, 0) = (((((sourceX + scaledWidth) * 4) - 1) & 0xFFF) << 0xC) | 0xE4000000 | ((((sourceY + scaledHeight) * 4) - 1) & 0xFFF);
            M2C_FIELD(sp10, s32 *, 4) = (s32) ((((sourceX * 4) & 0xFFF) << 0xC) | ((sourceY * 4) & 0xFFF));
            spC = *displayList;
            *displayList += 2;
            M2C_FIELD(spC, s32 *, 0) = 0xE1000000;
            M2C_FIELD(spC, s32 *, 4) = 0;
            sp8 = *displayList;
            *displayList += 2;
            M2C_FIELD(sp8, s32 *, 0) = 0xF1000000;
            M2C_FIELD(sp8, s32 *, 4) = (s32) (((scaleX & 0xFFFF) << 0x10) | (scaleY & 0xFFFF));
            sp4 = *displayList;
            *displayList += 2;
            M2C_FIELD(sp4, s32 *, 0) = 0xE7000000;
            M2C_FIELD(sp4, s32 *, 4) = 0;
        }
    }
}

