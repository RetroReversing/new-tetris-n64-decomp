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

void initializePlayerPieceStates(s32);
void initializeSelectedPieceStates(void *, s32, u8, u8);
s32 getWonderImageLoadSize(s32, s32);
void * allocateScrollerAssetBuffer(s32);
void initializeWonderViewerFramebuffer(void *, s32, s32, s32, s32);
M2C_UNK loadWonderImage(M2C_UNK *, void *, M2C_UNK);
M2C_UNK loadScrollerImagePaletteMap(M2C_UNK *, M2C_UNK);
M2C_UNK loadSfxBank(M2C_UNK *);
M2C_UNK initializeSceneAndControllerAssets(M2C_UNK *, s32, s32);
M2C_UNK initializeWonderViewerMenuText(M2C_UNK *);
M2C_UNK clearWonderViewerBuffer(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK gWonderImageAsset;
extern s16 pieceRenderDataInitialized;
extern M2C_UNK wonderPauseMenuSoundBank;
extern s8 eepromOperationState;
extern s32 D_800D3CF8;
extern M2C_UNK D_800D40B0;
extern M2C_UNK D_800D40B4;
extern M2C_UNK D_800D40B8;
extern M2C_UNK D_800D40BC;
extern M2C_UNK aiPlacementTextBuffers;
extern M2C_UNK D_8011EF54;
extern M2C_UNK D_80128EB0;
extern M2C_UNK D_80128F28;
extern M2C_UNK D_80128FA0;
extern void *wonderViewerMenuHeapBlock;
extern M2C_UNK gWonderViewerMenuText;
extern void *gWonderViewerRenderBuffer;

/**
 * Initializes the four menu player states, loads the menu logo and text, and sets default player
 * colors. The arguments select the menu setup passed to the scene and its player count.
 */
void func_8009035C(s32 menuMode, s32 selectedPlayerCount) {
    s32 playerIndex;
    void *playerState;

    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        playerState = (playerIndex * 0xB8) + 0x28 + (u8 *)&aiPlacementTextBuffers;
        initializePlayerPieceStates((s32)playerState);
        initializeSelectedPieceStates(playerState, 0xF00, 0x20, 0xA);
        initializeSelectedPieceStates(playerState, 0xC000, 0x10, 0x10);
        *(s32 *)((u8 *)&aiPlacementTextBuffers + 0x20) = (*(s32 *)((u8 *)&D_8011EF54 + playerIndex * 0xB8) = 0, *(s32 *)((u8 *)&aiPlacementTextBuffers + playerIndex * 0xB8 + 0x24));
    }
    pieceRenderDataInitialized = 4;
    eepromOperationState = 0;
    initializeSceneAndControllerAssets(&gWonderViewerMenuText, menuMode, selectedPlayerCount);
    gWonderViewerRenderBuffer = allocateScrollerAssetBuffer(0x3A988);
    clearWonderViewerBuffer(gWonderViewerRenderBuffer, 0x1D4C4, 0);
    initializeWonderViewerFramebuffer(&gWonderViewerMenuText, -1, 0x190, 0x12C, (s32)gWonderViewerRenderBuffer);
    wonderViewerMenuHeapBlock = allocateScrollerAssetBuffer(getWonderImageLoadSize((s32)&gWonderImageAsset, 0x99));
    loadWonderImage(&gWonderImageAsset, wonderViewerMenuHeapBlock, 0x99);
    loadScrollerImagePaletteMap(&D_80128EB0, 7);
    loadScrollerImagePaletteMap(&D_80128F28, 8);
    loadScrollerImagePaletteMap(&D_80128FA0, 9);
    initializeWonderViewerMenuText(&gWonderViewerMenuText);
    D_800D3CF8 = 0;
    loadSfxBank(&wonderPauseMenuSoundBank);
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        *(s32 *)((u8 *)&D_800D40BC + playerIndex * 0x38) = 0xA0;
        *(s32 *)((u8 *)&D_800D40B0 + playerIndex * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B4 + playerIndex * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B8 + playerIndex * 0x38) = 0xFF;
    }
}

