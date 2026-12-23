#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void waitForAssetTransfers(void);                            /* extern */
M2C_UNK drawTiledTextureImage(void **, s32, s32, s32, s32, s32, s32, s32, s32); /* extern */
void beginDisplayListBatch(void **);                     /* extern */
void finishDisplayListBatch(void **);                     /* extern */
M2C_UNK loadScrollerImagePaletteMap(M2C_UNK *, M2C_UNK);          /* extern */
void freeHeapBlock(void *);                         /* extern */
void loadWonderSceneAssets(s32, void *, u8);     /* extern */
M2C_UNK waitForGraphicsTaskCompletion(M2C_UNK *);                   /* extern */
M2C_UNK initializeSceneAndControllerAssets(M2C_UNK *, M2C_UNK *, M2C_UNK *); /* extern */
M2C_UNK freeModelResources(M2C_UNK *);                   /* extern */
M2C_UNK releaseSceneObjectAssets(M2C_UNK *);                   /* extern */
void reloadMenuModel(void *);                 /* extern */
M2C_UNK updateWonderViewerMenu(M2C_UNK *);                   /* extern */
M2C_UNK releaseSceneAssetBlocks(M2C_UNK *);                   /* extern */
M2C_UNK updatePlayerSceneRendering(M2C_UNK *);                   /* extern */
M2C_UNK debugPrint(M2C_UNK *, s32);              /* extern */
extern s32 D_800CFD50;
extern s32 D_800D3CF4;
extern u8 D_800D3D88;
extern M2C_UNK D_800D4DD4;
extern M2C_UNK D_800D4E1C;
extern M2C_UNK D_800E0364;
extern u16 gEndScrollerPlayerIndex;
extern u8 *gDisplayListHead;
extern void *wonderBackdropState;
extern M2C_UNK gWonderBackdropState;
extern M2C_UNK D_80128EB0;
extern M2C_UNK D_80128F28;
extern M2C_UNK D_80128FA0;
extern M2C_UNK D_8012902C;
extern M2C_UNK gWonderViewerMenuText;
extern s32 gWonderViewerRenderBuffer;
extern s32 D_801291E4;
extern void *D_801291F4;
extern u8 D_8038AD00;

/**
 * Updates the loading scene, releasing old model resources when requested and advancing the scene's
 * load state. It emits the display-list commands for the current loading frame and updates the model.
 */
void func_8009D5E4(void) {
    void *modelTransform;
    u8 *displayListCommand;
    u8 *framebufferCommand;
    u8 *depthCommand;

    modelTransform = D_801291F4;
    if (D_800D3D88 != 0) {
        waitForAssetTransfers();
        freeModelResources(&gWonderViewerMenuText);
        releaseSceneObjectAssets(&gWonderViewerMenuText);
        debugPrint(&D_800E0364, M2C_FIELD(wonderBackdropState, s32 *, 0x18EC));
        loadWonderSceneAssets(M2C_FIELD(wonderBackdropState, s32 *, 0x18EC), &gWonderBackdropState, 1);
        waitForAssetTransfers();
        initializeSceneAndControllerAssets(&gWonderViewerMenuText, &D_800D4E1C, &D_800D4DD4);
        loadScrollerImagePaletteMap(&D_80128EB0, 7);
        loadScrollerImagePaletteMap(&D_80128F28, 8);
        loadScrollerImagePaletteMap(&D_80128FA0, 9);
        waitForAssetTransfers();
        waitForGraphicsTaskCompletion(&gWonderBackdropState);
        D_800D3D88 = 0;
    }
    if (D_801291E4 == 0) {
        updatePlayerSceneRendering(&gWonderViewerMenuText);
    }
    if (D_801291E4 == 1) {
        freeHeapBlock((void *)gWonderViewerRenderBuffer);
        releaseSceneAssetBlocks(&gWonderViewerMenuText);
        D_801291E4 = 2;
    }
    reloadMenuModel(*(&D_8012902C + D_800D3CF4));
    beginDisplayListBatch(&gDisplayListHead);
    if (D_801291E4 == 0) {
        displayListCommand = gDisplayListHead;
        gDisplayListHead += 8;
        M2C_FIELD(displayListCommand, s32 *, 0) = 0xE7000000;
        M2C_FIELD(displayListCommand, s32 *, 4) = 0;
        framebufferCommand = gDisplayListHead;
        gDisplayListHead = framebufferCommand + 8;
        M2C_FIELD(framebufferCommand, s32 *, 0) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
        M2C_FIELD(framebufferCommand, s32 *, 4) = (s32) (M2C_FIELD(*(&D_8012902C + D_800D3CF4), s32 *, 0x10C) + 0x80000000);
        drawTiledTextureImage(&gDisplayListHead, M2C_FIELD(modelTransform, s32 *, 0), M2C_FIELD(modelTransform, s32 *, 4), M2C_FIELD(modelTransform, s32 *, 8), M2C_FIELD(modelTransform, s32 *, 0xC), M2C_FIELD(modelTransform, s32 *, 0x10), M2C_FIELD(modelTransform, s32 *, 0x14), M2C_FIELD(modelTransform, s32 *, 0x18), M2C_FIELD(modelTransform, s32 *, 0x1C));
        depthCommand = gDisplayListHead;
        gDisplayListHead = depthCommand + 8;
        M2C_FIELD(depthCommand, s32 *, 0) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
        M2C_FIELD(depthCommand, M2C_UNK **, 4) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + &D_8038AD00);
    } else {
        drawTiledTextureImage(&gDisplayListHead, M2C_FIELD(modelTransform, s32 *, 0), M2C_FIELD(modelTransform, s32 *, 4), M2C_FIELD(modelTransform, s32 *, 8), M2C_FIELD(modelTransform, s32 *, 0xC), M2C_FIELD(modelTransform, s32 *, 0x10), M2C_FIELD(modelTransform, s32 *, 0x14), M2C_FIELD(modelTransform, s32 *, 0x18), M2C_FIELD(modelTransform, s32 *, 0x1C));
    }
    finishDisplayListBatch(&gDisplayListHead);
    updateWonderViewerMenu(&gWonderViewerMenuText);
}

