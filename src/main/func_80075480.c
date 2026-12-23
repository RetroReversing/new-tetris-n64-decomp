#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s32 f0;
    s16 f4;
    s16 f6;
    u8 f8;
    u8 f9;
} S0;

typedef struct {
    u8 *f0;
    u8 f4[2];
    u16 f6;
} S1;

void *allocateScrollerAssetBuffer(s32);

/**
 * Blends each source RGB pixel with its mask pixel and stores the result as RGBA16. The output
 * dimensions come from the source and mask descriptors.
 */
s32 func_80075480(S0 *texture, S1 *sourceRgb, S1 *maskRgb) {
    register s32 pixelCount;
    register s32 column;
    register s32 row;
    register u8 *outputPixel;
    register u8 *sourcePixel;
    register u8 *maskPixel;
    register s32 red;
    register s32 green;
    s32 blue;
    u16 packedPixel;

    texture->f4 = sourceRgb->f6;
    texture->f6 = maskRgb->f6;
    pixelCount = texture->f4 * texture->f6 * texture->f9;
    texture->f0 = (s32)allocateScrollerAssetBuffer(pixelCount);
    outputPixel = (u8 *)texture->f0;
    maskPixel = maskRgb->f0;
    for (row = 0; row < maskRgb->f6; row++) {
        sourcePixel = sourceRgb->f0;
        column = 0;
        while (column < sourceRgb->f6) {
            red = (0xFF - sourcePixel[0]) * maskPixel[0] / 255;
            green = (0xFF - sourcePixel[1]) * maskPixel[1] / 255;
            blue = (0xFF - sourcePixel[2]) * maskPixel[2] / 255;
            column++;
            outputPixel += 2;
            sourcePixel += 3;
            red += sourcePixel[-3];
            green += sourcePixel[-2];
            blue += sourcePixel[-1];
            packedPixel = (((u32)red >> 3) << 0xB) | (((u32)green >> 3) << 6) | (((u32)blue >> 3) * 2) | 1;
            *(u16 *)(outputPixel - 2) = packedPixel;
        }
        maskPixel += 3;
    }
    return 0;
}

