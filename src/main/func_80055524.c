#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 waitForAssetTransfers();
s32 deinitializeGame();
s32 loadWonderImage();
s32 getWonderImageLoadSize();
s32 loadScrollerImagePaletteMap();
void *allocateScrollerAssetBuffer();
s32 unloadSoundEffects();
s32 loadSfxBank();
s32 initializeWonderViewerFramebuffer();
s32 initializeSceneAndControllerAssets();
s32 clearWonderViewerBuffer();
extern char gWonderImageAsset[];
extern char wonderPauseMenuSoundBank[];
extern s32 D_800D3CF4;
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern char D_800D5FE8[];
extern char D_800D6010[];
extern void *D_8011F240;
extern void *D_8011F250;
extern void *D_8011F258;
extern char D_80128EB0[];
extern char D_80128F28[];
extern char D_80128FA0[];
extern char gWonderViewerMenuText[];
extern s32 D_801291E4;

/**
 * Waits for pending transfers, resets the game state, then allocates and loads Wonder scene resources,
 * textures, and palette maps.
 */
void func_80055524(void) {
    waitForAssetTransfers();
    unloadSoundEffects();
    deinitializeGame();
    loadSfxBank(wonderPauseMenuSoundBank);
    D_8011F250 = allocateScrollerAssetBuffer(0x3A988);
    M2C_FIELD(D_8011F250, s8 *, 0) = 1;
    M2C_FIELD(D_8011F250, u8 *, 1) = 0x90;
    M2C_FIELD(D_8011F250, s8 *, 2) = 1;
    M2C_FIELD(D_8011F250, s8 *, 3) = 0x2C;
    M2C_FIELD(D_8011F250, s8 *, 4) = 0;
    M2C_FIELD(D_8011F250, s8 *, 5) = 0;
    M2C_FIELD(D_8011F250, s8 *, 6) = 0;
    M2C_FIELD(D_8011F250, s8 *, 7) = 0;
    clearWonderViewerBuffer(D_8011F250, 0x1D4C4, 0);
    initializeWonderViewerFramebuffer(gWonderViewerMenuText, -1, 0x190, 0x12C, D_8011F250);
    initializeSceneAndControllerAssets(gWonderViewerMenuText, D_800D6010, D_800D5FE8);
    D_800D3CF4 = 0;
    D_800D3CF8 = 0;
    D_800D3CFC = 0;
    D_801291E4 = 0;
    D_8011F240 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, 0x55));
    loadWonderImage(gWonderImageAsset, D_8011F240, 0x55);
    D_8011F258 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, 0x9C));
    loadWonderImage(gWonderImageAsset, D_8011F258, 0x9C);
    loadScrollerImagePaletteMap(D_80128EB0, 7);
    loadScrollerImagePaletteMap(D_80128F28, 8);
    loadScrollerImagePaletteMap(D_80128FA0, 9);
}

