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

void initializePlayerPieceStates(s32);
void initializeSelectedPieceStates(void *, s32, u8, u8);
s32 getWonderImageLoadSize(s32, s32);
void * allocateScrollerAssetBuffer(s32);
void initializeWonderViewerFramebuffer(void *, s32, s32, s32, s32);
void seedVersusMenuRandomValue(void);
f32 randomFloatInRange(f32, f32);
M2C_UNK loadWonderImage(M2C_UNK *, void *, M2C_UNK);
M2C_UNK loadScrollerImagePaletteMap(M2C_UNK *, M2C_UNK);
M2C_UNK loadSfxBank(M2C_UNK *);
M2C_UNK initializeSceneAndControllerAssets(M2C_UNK *, M2C_UNK *, M2C_UNK *);
M2C_UNK initializeWonderViewerMenuText(M2C_UNK *);
M2C_UNK clearWonderViewerBuffer(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK gWonderImageAsset;
extern s16 pieceRenderDataInitialized;
extern M2C_UNK wonderPauseMenuSoundBank;
extern s8 eepromOperationState;
extern s32 D_800D3CF4;
extern s32 D_800D3CF8;
extern M2C_UNK controllerInputState;
extern M2C_UNK controllerInputPreviousState;
extern M2C_UNK D_800D3FB0;
extern M2C_UNK D_800D3FF8;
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
extern M2C_UNK *D_8012902C;
extern s32 D_80129030;
extern s32 D_80129034;
extern s32 D_80129038;
extern s32 D_8012903C;
extern M2C_UNK gWonderViewerMenuText;
extern void *gWonderViewerRenderBuffer;

/**
 * Initializes the versus menu, its graphics and sound data, and four player display slots. When
 * preservePlayerSettings is zero, it also resets both player settings blocks.
 */
void func_800905E8(u8 preservePlayerSettings) {
    s32 playerIndex;
    void *playerState;

    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        playerState = (playerIndex * 0xB8) + 0x28 + (u8 *)&aiPlacementTextBuffers;
        initializePlayerPieceStates((s32)playerState);
        initializeSelectedPieceStates(playerState, 0xF00, 0x20, 0xA);
        initializeSelectedPieceStates(playerState, 0xC000, 0x10, 0x10);
        *(s32 *)((u8 *)&aiPlacementTextBuffers + 0x20) = (*(s32 *)((u8 *)&D_8011EF54 + playerIndex * 0xB8) = 0, *(s32 *)((u8 *)&aiPlacementTextBuffers + playerIndex * 0xB8 + 0x24));
    }
    seedVersusMenuRandomValue();
    pieceRenderDataInitialized = 4;
    eepromOperationState = 0;
    D_80129030 = 0x190;
    D_80129034 = 0x12C;
    D_80129038 = 0x32;
    D_8012903C = 0x25;
    randomFloatInRange(-50.0f, 50.0f);
    initializeSceneAndControllerAssets(&gWonderViewerMenuText, &D_800D3FF8, &D_800D3FB0);
    gWonderViewerRenderBuffer = allocateScrollerAssetBuffer(0x3A988);
    clearWonderViewerBuffer(gWonderViewerRenderBuffer, 0x1D4C4, 0);
    initializeWonderViewerFramebuffer(&gWonderViewerMenuText, -1, 0x190, 0x12C, (s32)gWonderViewerRenderBuffer);
    loadSfxBank(&wonderPauseMenuSoundBank);
    randomFloatInRange(-50.0f, 50.0f);
    randomFloatInRange(-50.0f, 50.0f);
    *(void **)&D_8012902C = &gWonderViewerMenuText;
    if (preservePlayerSettings == 0) {
        *(s32 *)((u8 *)&controllerInputState + 0x0) = 3;
        *(s32 *)((u8 *)&controllerInputState + 0x4) = 0;
        *(s32 *)((u8 *)&controllerInputState + 0x8) = 0;
        *(s32 *)((u8 *)&controllerInputState + 0xC) = 0;
        *(s32 *)((u8 *)&controllerInputPreviousState + 0x0) = 3;
        *(s32 *)((u8 *)&controllerInputPreviousState + 0x4) = 0;
        *(s32 *)((u8 *)&controllerInputPreviousState + 0x8) = 0;
        *(s32 *)((u8 *)&controllerInputPreviousState + 0xC) = 0;
    }
    D_800D3CF4 = 0;
    wonderViewerMenuHeapBlock = allocateScrollerAssetBuffer(getWonderImageLoadSize((s32)&gWonderImageAsset, 0x99));
    loadWonderImage(&gWonderImageAsset, wonderViewerMenuHeapBlock, 0x99);
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        *(s32 *)((u8 *)&D_800D40BC + playerIndex * 0x38) = 0xA0;
        *(s32 *)((u8 *)&D_800D40B0 + playerIndex * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B4 + playerIndex * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B8 + playerIndex * 0x38) = 0xFF;
    }
    loadScrollerImagePaletteMap(&D_80128EB0, 7);
    loadScrollerImagePaletteMap(&D_80128F28, 8);
    loadScrollerImagePaletteMap(&D_80128FA0, 9);
    initializeWonderViewerMenuText(&gWonderViewerMenuText);
    D_800D3CF8 = 0;
}

