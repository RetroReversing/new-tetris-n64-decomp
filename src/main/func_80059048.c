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
 * Draws a glyph texture into the display list, splitting tall glyphs into tiles when needed. It
 * updates texture and tint state and emits format-specific commands for each tile.
 */
void func_80059048(s32 **displayList, u8 *glyphTexture, s32 left, s32 top, s32 right, s32 bottom, s32 destX, s32 destY, s32 red, s32 green, s32 blue, s32 alpha) {
    
    s32 tileCapacity;
    s32 remainingHeight;
    s32 textureWidth;
    s32 textureHeight;
    s32 textureFormat;
    s32 *sp120, *sp11C, *sp118, *sp114, *sp110, *sp10C;
    s32 *sp108, *sp104, *sp100, *spFC, *spF8, *spF4, *spF0;
    s32 *spEC, *spE8, *spE4, *spE0, *spDC, *spD8, *spD4, *spD0;
    s32 *spCC, *spC8, *spC4, *spC0, *spBC, *spB8, *spB4, *spB0;
    s32 *spAC, *spA8, *spA4, *spA0, *sp9C, *sp98, *sp94, *sp90;
    s32 *sp8C, *sp88, *sp84, *sp80, *sp7C, *sp78, *sp74, *sp70;
    s32 *sp6C, *sp68, *sp64, *sp60, *sp5C, *sp58, *sp54, *sp50;
    s32 *sp4C, *sp48, *sp44, *sp40, *sp3C, *sp38, *sp34, *sp30;
    s32 *sp2C, *sp28, *sp24, *sp20, *sp1C, *sp18, *sp14, *sp10;
    s32 *spC, *sp8;

    if ((glyphTexture != NULL) && (alpha != 0) && (textureWidth = (s32) M2C_FIELD(glyphTexture, u16 *, 0), textureHeight = (s32) M2C_FIELD(glyphTexture, u16 *, 2), textureFormat = (s32) M2C_FIELD(glyphTexture, u16 *, 4), (textureWidth > 0)) && (textureHeight > 0) && (right >= left) && (bottom >= top)) {
        if (displayListBatchState != textureFormat) {
            switch (textureFormat) {
            case 0:
                D_800D0160 = 0x800;
                sp120 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp120, s32 *, 0) = 0xE3001001;
                M2C_FIELD(sp120, s32 *, 4) = 0;
                goto block_16;
            case 2:
                D_800D0160 = 0x800;
                sp11C = *displayList;
                *displayList += 2;
                M2C_FIELD(sp11C, s32 *, 0) = 0xE3001001;
                M2C_FIELD(sp11C, s32 *, 4) = 0;
                goto block_16;
            case 1:
                D_800D0160 = 0x1000;
                sp118 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp118, s32 *, 0) = 0xE3001001;
                M2C_FIELD(sp118, s32 *, 4) = 0;
                goto block_16;
            case 3:
                D_800D0160 = 0x800;
                goto block_16;
            }
        } else {
block_16:
            tileCapacity = (s32) D_800D0160 / (s32) (((right - left) + 4) & 0xFFFC);
            if (tileCapacity > 0) {
                if ((D_800D0168 != red) || (D_800D016C != green) || (D_800D0170 != blue) || (D_800D0174 != alpha) || (displayListBatchState != textureFormat)) {
                    if ((alpha == 0xFF) && (red == 0xFF) && (green == 0xFF) && (blue == 0xFF)) {
                        sp114 = *displayList;
                        *displayList += 2;
                        M2C_FIELD(sp114, s32 *, 0) = 0xFCFFFFFF;
                        M2C_FIELD(sp114, s32 *, 4) = 0xFFFCF279;
                    } else {
                        if (((D_800D0168 == 0xFF) && (D_800D016C == 0xFF) && (D_800D0170 == 0xFF) && (D_800D0174 == 0xFF)) || (displayListBatchState != textureFormat)) {
                            sp110 = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp110, s32 *, 0) = 0xFC119623;
                            M2C_FIELD(sp110, s32 *, 4) = 0xFF2FFFFF;
                        }
                        sp10C = *displayList;
                        *displayList += 2;
                        M2C_FIELD(sp10C, s32 *, 0) = 0xFA000000;
                        M2C_FIELD(sp10C, s32 *, 4) = (s32) (((red & 0xFF) << 0x18) | ((green & 0xFF) << 0x10) | ((blue & 0xFF) << 8) | (alpha & 0xFF));
                    }
                    D_800D0168 = (u8) red;
                    D_800D016C = (u8) green;
                    D_800D0170 = (u8) blue;
                    D_800D0174 = (u8) alpha;
                }
                displayListBatchState = (s16) textureFormat;
                remainingHeight = (bottom - top) + 1;
                if (remainingHeight != 0) {
                    do {
                        if (remainingHeight > tileCapacity) {
                            switch (textureFormat) {
                            case 0:
                                sp108 = *displayList;
                                *displayList += 2;
                                *sp108 = ((textureWidth - 1) & 0xFFF) | 0xFD100000;
                                M2C_FIELD(sp108, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                sp104 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp104, s32 *, 0) = ((((s32) (((right - left) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(sp104, s32 *, 4) = 0x07080200;
                                sp100 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp100, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp100, s32 *, 4) = 0;
                                spFC = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spFC, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(spFC, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | 0x07000000 | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                spF8 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spF8, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spF8, s32 *, 4) = 0;
                                spF4 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spF4, s32 *, 0) = ((((s32) (((right - left) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(spF4, s32 *, 4) = 0x80200;
                                spF0 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spF0, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(spF0, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                break;
                            case 1:
                                spEC = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spEC, s32 *, 0) = (((textureWidth >> 1) - 1) & 0xFFF) | 0xFD880000;
                                M2C_FIELD(spEC, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                spE8 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spE8, s32 *, 0) = ((((s32) (((s32) ((right - left) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                                M2C_FIELD(spE8, s32 *, 4) = 0x07080200;
                                spE4 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spE4, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(spE4, s32 *, 4) = 0;
                                spE0 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spE0, s32 *, 0) = (((left * 2) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(spE0, s32 *, 4) = (s32) ((((right * 2) & 0xFFF) << 0xC) | 0x07000000 | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                spDC = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spDC, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spDC, s32 *, 4) = 0;
                                spD8 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spD8, s32 *, 0) = ((((s32) (((s32) ((right - left) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                                M2C_FIELD(spD8, s32 *, 4) = 0x80200;
                                spD4 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spD4, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(spD4, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                break;
                            case 2:
                                spD0 = *displayList;
                                *displayList += 2;
                                *spD0 = ((textureWidth - 1) & 0xFFF) | 0xFD680000;
                                M2C_FIELD(spD0, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                spCC = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spCC, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(spCC, s32 *, 4) = 0x07080200;
                                spC8 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spC8, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(spC8, s32 *, 4) = 0;
                                spC4 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spC4, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(spC4, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | 0x07000000 | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                spC0 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spC0, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spC0, s32 *, 4) = 0;
                                spBC = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spBC, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(spBC, s32 *, 4) = 0x80200;
                                spB8 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spB8, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(spB8, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                break;
                            case 3:
                                spB4 = *displayList;
                                *displayList += 2;
                                *spB4 = ((textureWidth - 1) & 0xFFF) | 0xFD480000;
                                M2C_FIELD(spB4, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                spB0 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spB0, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(spB0, s32 *, 4) = 0x07080200;
                                spAC = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spAC, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(spAC, s32 *, 4) = 0;
                                spA8 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spA8, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(spA8, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | 0x07000000 | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                spA4 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spA4, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(spA4, s32 *, 4) = 0;
                                spA0 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(spA0, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(spA0, s32 *, 4) = 0x80200;
                                sp9C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp9C, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp9C, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((((bottom - remainingHeight) + tileCapacity) * 4) & 0xFFF));
                                break;
                            }
                            sp98 = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp98, s32 *, 0) = 0xF2000000;
                            M2C_FIELD(sp98, s32 *, 4) = (s32) ((((((right - left + 1) << 2) - 1) & 0xFFF) << 0xC) | (((tileCapacity * 4) - 1) & 0xFFF));
                            sp94 = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp94, s32 *, 0) = ((((((destX + right) - left) * 4) + 3) & 0xFFF) << 0xC) | 0xE4000000 | ((((destY + tileCapacity) * 4) - 1) & 0xFFF);
                            M2C_FIELD(sp94, s32 *, 4) = (s32) ((((destX * 4) & 0xFFF) << 0xC) | (((destY * 4) + 3) & 0xFFF));
                            sp90 = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp90, s32 *, 0) = 0xE1000000;
                            M2C_FIELD(sp90, s32 *, 4) = 0;
                            sp8C = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp8C, s32 *, 0) = 0xF1000000;
                            M2C_FIELD(sp8C, s32 *, 4) = 0x04000400;
                            remainingHeight -= tileCapacity;
                            destY += tileCapacity;
                            top += tileCapacity;
                        } else {
                            switch (textureFormat) {
                            case 0:
                                sp88 = *displayList;
                                *displayList += 2;
                                *sp88 = ((textureWidth - 1) & 0xFFF) | 0xFD100000;
                                M2C_FIELD(sp88, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                sp84 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp84, s32 *, 0) = ((((s32) (((right - left) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(sp84, s32 *, 4) = 0x07080200;
                                sp80 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp80, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp80, s32 *, 4) = 0;
                                sp7C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp7C, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp7C, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | 0x07000000 | ((bottom * 4) & 0xFFF));
                                sp78 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp78, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp78, s32 *, 4) = 0;
                                sp74 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp74, s32 *, 0) = ((((s32) (((right - left) * 2) + 9) >> 3) & 0x1FF) << 9) | 0xF5100000;
                                M2C_FIELD(sp74, s32 *, 4) = 0x80200;
                                sp70 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp70, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp70, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((bottom * 4) & 0xFFF));
                                break;
                            case 1:
                                sp6C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp6C, s32 *, 0) = (((textureWidth >> 1) - 1) & 0xFFF) | 0xFD880000;
                                M2C_FIELD(sp6C, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                sp68 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp68, s32 *, 0) = ((((s32) (((s32) ((right - left) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5880000;
                                M2C_FIELD(sp68, s32 *, 4) = 0x07080200;
                                sp64 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp64, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp64, s32 *, 4) = 0;
                                sp60 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp60, s32 *, 0) = (((left * 2) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp60, s32 *, 4) = (s32) ((((right * 2) & 0xFFF) << 0xC) | 0x07000000 | ((bottom * 4) & 0xFFF));
                                sp5C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp5C, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp5C, s32 *, 4) = 0;
                                sp58 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp58, s32 *, 0) = ((((s32) (((s32) ((right - left) + 1) >> 1) + 7) >> 3) & 0x1FF) << 9) | 0xF5800000;
                                M2C_FIELD(sp58, s32 *, 4) = 0x80200;
                                sp54 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp54, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp54, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((bottom * 4) & 0xFFF));
                                break;
                            case 2:
                                sp50 = *displayList;
                                *displayList += 2;
                                *sp50 = ((textureWidth - 1) & 0xFFF) | 0xFD680000;
                                M2C_FIELD(sp50, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                sp4C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp4C, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(sp4C, s32 *, 4) = 0x07080200;
                                sp48 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp48, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp48, s32 *, 4) = 0;
                                sp44 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp44, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp44, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | 0x07000000 | ((bottom * 4) & 0xFFF));
                                sp40 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp40, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp40, s32 *, 4) = 0;
                                sp3C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp3C, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5680000;
                                M2C_FIELD(sp3C, s32 *, 4) = 0x80200;
                                sp38 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp38, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp38, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((bottom * 4) & 0xFFF));
                                break;
                            case 3:
                                sp34 = *displayList;
                                *displayList += 2;
                                *sp34 = ((textureWidth - 1) & 0xFFF) | 0xFD480000;
                                M2C_FIELD(sp34, M2C_UNK **, 4) = (void *) (glyphTexture + 8);
                                sp30 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp30, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(sp30, s32 *, 4) = 0x07080200;
                                sp2C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp2C, s32 *, 0) = 0xE6000000;
                                M2C_FIELD(sp2C, s32 *, 4) = 0;
                                sp28 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp28, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF4000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp28, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | 0x07000000 | ((bottom * 4) & 0xFFF));
                                sp24 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp24, s32 *, 0) = 0xE7000000;
                                M2C_FIELD(sp24, s32 *, 4) = 0;
                                sp20 = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp20, s32 *, 0) = ((((s32) ((right - left) + 8) >> 3) & 0x1FF) << 9) | 0xF5480000;
                                M2C_FIELD(sp20, s32 *, 4) = 0x80200;
                                sp1C = *displayList;
                                *displayList += 2;
                                M2C_FIELD(sp1C, s32 *, 0) = (((left * 4) & 0xFFF) << 0xC) | 0xF2000000 | (((bottom - remainingHeight + 1) << 2) & 0xFFF);
                                M2C_FIELD(sp1C, s32 *, 4) = (s32) ((((right * 4) & 0xFFF) << 0xC) | ((bottom * 4) & 0xFFF));
                                break;
                            }
                            sp18 = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp18, s32 *, 0) = 0xF2000000;
                            M2C_FIELD(sp18, s32 *, 4) = (s32) ((((((right - left) * 4) + 3) & 0xFFF) << 0xC) | (((remainingHeight * 4) - 1) & 0xFFF));
                            sp14 = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp14, s32 *, 0) = ((((((destX + right) - left) * 4) + 3) & 0xFFF) << 0xC) | 0xE4000000 | ((((destY + remainingHeight) * 4) - 1) & 0xFFF);
                            M2C_FIELD(sp14, s32 *, 4) = (s32) ((((destX * 4) & 0xFFF) << 0xC) | ((destY * 4) & 0xFFF));
                            sp10 = *displayList;
                            *displayList += 2;
                            M2C_FIELD(sp10, s32 *, 0) = 0xE1000000;
                            M2C_FIELD(sp10, s32 *, 4) = 0;
                            spC = *displayList;
                            *displayList += 2;
                            M2C_FIELD(spC, s32 *, 0) = 0xF1000000;
                            M2C_FIELD(spC, s32 *, 4) = 0x04000400;
                            remainingHeight = 0;
                        }
                    } while (remainingHeight != 0);
                }
                sp8 = *displayList;
                *displayList += 2;
                M2C_FIELD(sp8, s32 *, 0) = 0xE7000000;
                M2C_FIELD(sp8, s32 *, 4) = 0;
            }
        }
    }
}

