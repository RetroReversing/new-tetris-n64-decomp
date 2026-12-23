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

u64 __ll_mul(s32, u32, M2C_UNK, M2C_UNK);
u64 __ull_div(s32, u32, M2C_UNK, M2C_UNK);
void initializeBoardCells(void);
void reportAssertionFailure(char *, char *, s32);
M2C_UNK selectPlayerGameState(s32);
void selectAiPlacementTargetText(u8);
void loadFinishBannerTextures(u8);
M2C_UNK setupGameSession(s32, u32 *);
void initializePlayerPieceStates(s32);
void initializeSelectedPieceStates(void *, s32, u8, u8);
M2C_UNK loadWonderModeAssets(u8);
M2C_UNK loadWonderImageForPlayerCount(u8);
M2C_UNK initializeLandfillScroller(void *);
M2C_UNK initializeCubeTileMappings(void *);
M2C_UNK loadWonderSceneImage(void *);
M2C_UNK initializeGridMotionBuffers();
M2C_UNK loadScrollerImagePaletteMap(void *, M2C_UNK);
M2C_UNK updateWonderBackdropDisplay(void *);
s32 allocateScrollerAssetBuffer(M2C_UNK);
M2C_UNK debugPrint();
u64 osGetTime();
M2C_UNK osWritebackDCacheAll();
extern s8 D_800CFF50;
extern char D_800DCC44[];
extern char D_800DCC68[];
extern char D_800DCC78[];
extern char D_800DCC7C[];
extern char D_800DCC94[];
extern char D_800DCC9C[];
extern char D_800DCCB4[];
extern char D_800DCCBC[];
extern char D_800DCCD0[];
extern char D_800DCCD8[];
extern u8 gWonderImageBuffer[];
extern u8 numberOfActivePlayers;
extern u8 *gCurrentAiPlacementTargetText;
extern s32 *wonderBackdropState;

struct __rows_base_4 { char pad[0xe12c]; struct { s32 m0; } e[1]; };
/**
 * Initializes a game session, checks player handicap values, resets shared state, and prepares each
 * player's rendering and timing data.
 */
void func_80052114(u8 playerCount, s32 handicapValues) {
    register u8 *gameState;
    register s32 logPlayerIndex;
    register s32 validationPlayerIndex;
    register u8 handicap;
    struct { u32 sp54; void *sp58; u8 sp5C; u8 sp5D; u8 sp5E; } params;
    register s32 setupPlayerIndex;
    register s32 commandBuffer;

    gameState = gWonderImageBuffer;
    M2C_FIELD(gameState, s8 *, 2) = 1;
    D_800CFF50 = 1;
    debugPrint(D_800DCC44, playerCount);
    for (logPlayerIndex = 0; logPlayerIndex < (s32) playerCount; logPlayerIndex++) {
        debugPrint(D_800DCC68, logPlayerIndex, *(u8 *)(handicapValues + logPlayerIndex));
    }
    debugPrint(D_800DCC78);
    for (validationPlayerIndex = 0; validationPlayerIndex < (s32) playerCount; validationPlayerIndex++) {
        handicap = *(u8 *)(handicapValues + validationPlayerIndex);
        if ((s32) handicap < 0) {
            reportAssertionFailure(D_800DCC7C, D_800DCC94, 0x3DC);
        }
        if ((s32) handicap >= 0xA) {
            reportAssertionFailure(D_800DCC9C, D_800DCCB4, 0x3DF);
        }
    }
    M2C_FIELD(gameState, u8 *, 5) = playerCount;
    loadWonderModeAssets(M2C_FIELD(gameState, u8 *, 0xE4F8));
    M2C_FIELD(gameState, s32 *, 0xE4E8) = 0;
    M2C_FIELD(gameState, s8 *, 0xE50F) = 0;
    M2C_FIELD(gameState, s8 *, 7) = 0x78;
    switch (M2C_FIELD(gameState, u8 *, 0xE4EC)) {
        case 0:
            break;
        case 1:
            M2C_FIELD(gameState, s32 *, 0xE4F0) = 0x2A30;
            break;
        case 2:
            M2C_FIELD(gameState, s32 *, 0xE4F4) = 0x96;
            break;
        default:
            reportAssertionFailure(D_800DCCBC, D_800DCCD0, 0x419);
            break;
    }
    M2C_FIELD(gameState, s8 *, 0) = 0;
    M2C_FIELD(gameState, s8 *, 3) = 0;
    numberOfActivePlayers = playerCount;
    initializeCubeTileMappings(gameState + 0x80);
    loadWonderSceneImage(gameState + 0xE080);
    initializeLandfillScroller(gameState + 0xE0E8);
    initializeGridMotionBuffers();
    loadWonderImageForPlayerCount(playerCount);
    loadFinishBannerTextures(playerCount);
    loadScrollerImagePaletteMap(gameState + 8, 9);
    M2C_FIELD(gameState, f32 *, 0xE4FC) = 0.0f;
    M2C_FIELD(gameState, f32 *, 0xE504) = 255.0f;
    M2C_FIELD(gameState, f32 *, 0xE500) = (f32) ((255.0f - M2C_FIELD(gameState, f32 *, 0xE4FC)) / 16.0f);
    M2C_FIELD(gameState, s8 *, 0xE508) = 1;
    params.sp54 = (u32)(((u64) M2C_FIELD(wonderBackdropState, u32 *, 0x18F4) * 0x40) / 3);
    M2C_FIELD(wonderBackdropState, u32 *, 0x18F4) = (u32)((osGetTime() * 0x40) / 3);
    updateWonderBackdropDisplay(wonderBackdropState);
    params.sp58 = gameState + 0xE080;
    params.sp5C = M2C_FIELD(gameState, u8 *, 0xE4F8);
    params.sp5E = M2C_FIELD(gameState, u8 *, 0xE4EC);
    for (setupPlayerIndex = 0; setupPlayerIndex < (s32) playerCount; setupPlayerIndex++) {
        (((struct __rows_base_4 *)gameState)->e[setupPlayerIndex].m0) = allocateScrollerAssetBuffer(0x6848);
        selectPlayerGameState(setupPlayerIndex);
        selectAiPlacementTargetText(setupPlayerIndex);
        commandBuffer = (s32) (gCurrentAiPlacementTargetText + 0x28);
        initializePlayerPieceStates(commandBuffer);
        initializeSelectedPieceStates(commandBuffer, 0xF00, 8, 4);
        initializeSelectedPieceStates(commandBuffer, 0xC000, 0x10, 0x10);
        M2C_FIELD(gCurrentAiPlacementTargetText, s32 *, 0x24) = 0;
        M2C_FIELD(gCurrentAiPlacementTargetText, s32 *, 0x20) = (s32) M2C_FIELD(gCurrentAiPlacementTargetText, s32 *, 0x24);
        params.sp5D = *(u8 *)(handicapValues + setupPlayerIndex);
        setupGameSession((((struct __rows_base_4 *)gameState)->e[setupPlayerIndex].m0), &params.sp54);
    }
    initializeBoardCells();
    osWritebackDCacheAll();
    debugPrint(D_800DCCD8);
}

