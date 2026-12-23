#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void setScrollerVideoMode(void *, u8); /* matched callee */
void initializeScrollerVideoMode(s32); /* matched callee */
M2C_UNK waitForAssetTransfers();                            /* extern */
M2C_UNK loadWonderImage(M2C_UNK *, void *, M2C_UNK);  /* extern */
M2C_UNK blendRgbPixelsToRgba16(void *, M2C_UNK **, void **);    /* extern */
M2C_UNK setSceneImageParameters(void *, void *, M2C_UNK, M2C_UNK); /* extern */
void *allocateScrollerAssetBuffer(M2C_UNK);                       /* extern */
M2C_UNK freeHeapBlock(void *);                      /* extern */
extern M2C_UNK gWonderImageAsset;

/**
 * Allocates and registers the video buffers, builds a derived image from source pixels, and
 * initializes display settings and counters.
 */
void func_800804F0(u8 *videoState) {
    void *sourceBuffer;
    register s32 column;
    register s32 row;
    register u8 *derivedPixels;
    register u8 *sourcePixels;
    s16 colorScale;
    s8 sp39;
    s8 zeroValue;
    void *colorBuffer;
    s16 depthScale;
    s8 sp31;
    s8 depthZero;
    void *depthBuffer;

    sourceBuffer = allocateScrollerAssetBuffer(0x7530);
    M2C_FIELD(videoState, M2C_UNK **, 8) = allocateScrollerAssetBuffer(0xEA60);
    M2C_FIELD(videoState, M2C_UNK **, 0) = allocateScrollerAssetBuffer(0x7530);
    M2C_FIELD(videoState, M2C_UNK **, 4) = allocateScrollerAssetBuffer(0x300);
    M2C_FIELD(videoState, M2C_UNK **, 0xC) = allocateScrollerAssetBuffer(0x4000);
    M2C_FIELD(videoState, M2C_UNK **, 0x10) = allocateScrollerAssetBuffer(0x300);
    M2C_FIELD(videoState, M2C_UNK **, 0x14) = allocateScrollerAssetBuffer(0xEA68);
    M2C_FIELD(videoState, M2C_UNK **, 0x18) = allocateScrollerAssetBuffer(0xEA68);
    waitForAssetTransfers();
    loadWonderImage(&gWonderImageAsset, M2C_FIELD(videoState, M2C_UNK **, 0), 0x43);
    loadWonderImage(&gWonderImageAsset, M2C_FIELD(videoState, M2C_UNK **, 4), 0x44);
    loadWonderImage(&gWonderImageAsset, sourceBuffer, 0x45);
    loadWonderImage(&gWonderImageAsset, M2C_FIELD(videoState, M2C_UNK **, 0xC), 0x46);
    loadWonderImage(&gWonderImageAsset, M2C_FIELD(videoState, M2C_UNK **, 0x10), 0x47);
    sourcePixels = sourceBuffer;
    derivedPixels = M2C_FIELD(videoState, M2C_UNK **, 8);
    for (row = 0; row < 0x95; row++) {
        for (column = 0; column < 0xC7; column++) {
            M2C_FIELD(derivedPixels, s8 *, 0) = (s8) (M2C_FIELD(sourcePixels, u8 *, 0) - M2C_FIELD(sourcePixels, u8 *, 0xC8));
            M2C_FIELD(derivedPixels, s8 *, 1) = (s8) (M2C_FIELD(sourcePixels, u8 *, 0) - M2C_FIELD(sourcePixels, u8 *, 1));
            derivedPixels += 2;
            sourcePixels += 1;
        }
        M2C_FIELD(derivedPixels, s8 *, 0) = 0;
        M2C_FIELD(derivedPixels, s8 *, 1) = 0;
        derivedPixels += 2;
        sourcePixels += 1;
    }
    freeHeapBlock(sourceBuffer);
    zeroValue = 0;
    colorScale = 0x100;
    colorBuffer = M2C_FIELD(videoState, M2C_UNK **, 4);
    depthZero = 0;
    depthScale = 0x100;
    depthBuffer = M2C_FIELD(videoState, M2C_UNK **, 0x10);
    M2C_FIELD(videoState, s8 *, 0x2C) = 0;
    M2C_FIELD(videoState, s8 *, 0x2D) = 2;
    blendRgbPixelsToRgba16(videoState + 0x24, &colorBuffer, &depthBuffer);
    initializeScrollerVideoMode((s32) (videoState + 0x1C));
    setScrollerVideoMode(videoState + 0x1C, 1U);
    setSceneImageParameters(videoState + 0x1C, M2C_FIELD(videoState, M2C_UNK **, 0xC), 0x80, 0x80);
    M2C_FIELD(videoState, s16 *, 0x7C) = 0;
    M2C_FIELD(videoState, s16 *, 0x7E) = 0;
    M2C_FIELD(videoState, s16 *, 0x80) = 0;
}

