#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s32 w0; s32 w1; } Packet;
typedef struct { u16 width; u16 height; u16 format; u16 unk6; u8 data[1]; } Image;
extern s32 D_800D0160;
extern s16 displayListBatchState;
extern u8 D_800D0168;
extern u8 D_800D016C;
extern u8 D_800D0170;
extern u8 D_800D0174;
#define PKT(a, b) { Packet *g = (*gfx)++; g->w0 = (a); g->w1 = (b); }

/**
 * Writes display-list commands to draw an image across a destination rectangle, splitting tall images
 * into texture-memory-sized row batches. It configures the image format, palette, tint, and texture
 * scaling for each batch.
 */
void func_8005BEE0(Packet **gfx, Image *image, void *palette, s32 left0, s32 top0, s32 right0, s32 bottom0, s32 x, s32 y, s32 red, s32 green, s32 blue, s32 alpha, s32 dsdx, s32 dtdy) {
    s32 rows;
    s32 left;
    s32 w;
    s32 height;
    s32 format;
    s32 xl;
    s32 yl;

    if ((image != NULL) && (alpha != 0)) {
        w = image->width;
        height = image->height;
        format = image->format;
        xl = ((((right0 - left0) + 1) << 12) + 0xFFF) / dsdx - 5;
        yl = ((((bottom0 - top0) + 2) << 12) + 0xFFF) / dtdy - 9;
        if ((w <= 0) || (height <= 0)) { return; }
        if (displayListBatchState != format) {
            switch (format) {
            case 0:
                D_800D0160 = 0x800;
                PKT(0xE3001001, 0)
                break;
            case 2:
                D_800D0160 = 0x800;
                PKT(0xE3001001, 0)
                break;
            case 1:
                D_800D0160 = 0x1000;
                PKT(0xE3001001, 0)
                break;
            case 3:
                D_800D0160 = 0x800;
                PKT(0xE3001001, 0x8000)
                PKT(0xFD100000, (s32) palette)
                PKT(0xE8000000, 0)
                PKT(0xF5000100, 0x07000000)
                PKT(0xE6000000, 0)
                PKT(0xF0000000, 0x073FC000)
                PKT(0xE7000000, 0)
                break;
            default:
                return;
            }
        } else {
            PKT(0xFD100000, (s32) palette)
            PKT(0xE8000000, 0)
            PKT(0xF5000100, 0x07000000)
            PKT(0xE6000000, 0)
            PKT(0xF0000000, 0x073FC000)
            PKT(0xE7000000, 0)
        }
        rows = D_800D0160 / ((w + 3) & 0xFFFC);
        if (rows > 0) {
        if ((D_800D0168 != red) || (D_800D016C != green) || (D_800D0170 != blue) || (D_800D0174 != alpha) || (displayListBatchState != format)) {
            if ((alpha == 0xFF) && (red == 0xFF) && (green == 0xFF) && (blue == 0xFF)) {
                PKT(0xFCFFFFFF, 0xFFFCF279)
            } else {
                if (((D_800D0168 == 0xFF) && (D_800D016C == 0xFF) && (D_800D0170 == 0xFF) && (D_800D0174 == 0xFF)) || (displayListBatchState != format)) {
                    PKT(0xFC119623, 0xFF2FFFFF)
                }
                PKT(0xFA000000, ((red & 0xFF) << 24) | ((green & 0xFF) << 16) | ((blue & 0xFF) << 8) | (alpha & 0xFF))
            }
            D_800D0168 = red;
            D_800D016C = green;
            D_800D0170 = blue;
            D_800D0174 = alpha;
        }
        displayListBatchState = format;
        left = height;
        while (left != 0) {
            if (left > rows) {
                switch (format) {
                case 0:
                    PKT(0xFD100000 | ((w - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5100000 | (((((w * 2) + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 2) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5100000 | (((((w * 2) + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    break;
                case 1:
                    PKT(0xFD880000 | (((w >> 1) - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5880000 | (((((w >> 1) + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 1) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5800000 | (((((w >> 1) + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    break;
                case 2:
                    PKT(0xFD680000 | ((w - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5680000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 2) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5680000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    break;
                case 3:
                    PKT(0xFD480000 | ((w - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5480000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 2) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5480000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - left + rows - 1) << 2) & 0xFFF))
                    break;
                }
                PKT(0xF2000000, ((((w << 2) - 1) & 0xFFF) << 12) | (((rows << 2) - 1) & 0xFFF))
                PKT(0xE4000000 | (((((x + w) << 2) - 1) & 0xFFF) << 12) | ((((y + height - left + rows) << 2) - 1) & 0xFFF), (((x << 2) & 0xFFF) << 12) | (((y + height - left) << 2) & 0xFFF))
                PKT(0xE1000000, 0)
                PKT(0xF1000000, ((dsdx & 0xFFFF) << 16) | (dtdy & 0xFFFF))
                left -= rows;
            } else {
                switch (format) {
                case 0:
                    PKT(0xFD100000 | ((w - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5100000 | (((((w * 2) + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 2) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5100000 | (((((w * 2) + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    break;
                case 1:
                    PKT(0xFD880000 | (((w >> 1) - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5880000 | (((((w >> 1) + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 1) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5800000 | (((((w >> 1) + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    break;
                case 2:
                    PKT(0xFD680000 | ((w - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5680000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 2) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5680000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    break;
                case 3:
                    PKT(0xFD480000 | ((w - 1) & 0xFFF), (s32) image->data)
                    PKT(0xF5480000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x07080200)
                    PKT(0xE6000000, 0)
                    PKT(0xF4000000 | (((height - left) << 2) & 0xFFF), 0x07000000 | ((((w - 1) << 2) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    PKT(0xE7000000, 0)
                    PKT(0xF5480000 | ((((w + 7) >> 3) & 0x1FF) << 9), 0x80200)
                    PKT(0xF2000000 | (((height - left) << 2) & 0xFFF), ((((w - 1) << 2) & 0xFFF) << 12) | (((height - 1) << 2) & 0xFFF))
                    break;
                }
                PKT(0xF2000000, ((((w << 2) - 1) & 0xFFF) << 12) | (((left << 2) - 1) & 0xFFF))
                PKT(0xE4000000 | (((((x + w) << 2) - 1) & 0xFFF) << 12) | ((((y + height) << 2) - 1) & 0xFFF), (((x << 2) & 0xFFF) << 12) | (((y + height - left) << 2) & 0xFFF))
                PKT(0xE1000000, 0)
                PKT(0xF1000000, ((dsdx & 0xFFFF) << 16) | (dtdy & 0xFFFF))
                left = 0;
            }
        }
        PKT(0xE7000000, 0)
        }
    }
}


