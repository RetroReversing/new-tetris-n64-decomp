#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s16 D_8038AD00[];
extern s16 D_803C5680[];

/**
 * Clears both Wonder image buffers for the specified image dimensions. Each buffer stores one signed
 * 16-bit value per pixel.
 */
void func_80061134(s32 width, s32 height) {
    s32 pixelIndex;

    pixelIndex = 0;
    if ((width * height) > 0) {
        do {
            D_8038AD00[pixelIndex] = 0;
            D_803C5680[pixelIndex] = 0;
        } while (++pixelIndex < (width * height));
    }
}

