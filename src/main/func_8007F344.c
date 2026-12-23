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

void beginDisplayListBatch(void **); /* matched callee */
void finishDisplayListBatch(void **); /* matched callee */
void setWonderVideoBuffer(u8); /* matched callee */
void initializeLogoFadeIn(f32); /* matched callee */
void initializeLogoFadeOut(f32); /* matched callee */
void initializeWonderBackdropAssets(void); /* matched callee */
void releaseHallOfFameTextAssets(void); /* matched callee */
void * playPieceMoveSound(s32, s32, u8); /* matched callee */
M2C_UNK waitForAssetTransfers();                            /* extern */
M2C_UNK drawTiledTextureImage(void **, s32, s32, M2C_UNK, s32, s32, s32, s32, s32); /* extern */
M2C_UNK clearWonderImageBuffers(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK loadWonderImage(M2C_UNK *, s32, M2C_UNK);     /* extern */
s32 getWonderImageLoadSize(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK updateHallOfFameTextState(void **);                     /* extern */
s32 allocateScrollerAssetBuffer(s32);                             /* extern */
M2C_UNK freeHeapBlock(s32);                         /* extern */
s32 updateFadeEffect();                                /* extern */
s32 updateFadeOutEffect();                                /* extern */
M2C_UNK loadSfxBank(M2C_UNK *);                   /* extern */
M2C_UNK sendGraphicsStopMessageAndWait(M2C_UNK *);                   /* extern */
M2C_UNK initializeVersusMenu(M2C_UNK);                     /* extern */
extern M2C_UNK gWonderImageAsset;
extern s8 gWonderViewerConfig;
extern s8 wonderSceneReady;
extern void *gHallOfFameTextState;
extern s32 D_800D31D0;
extern s32 D_800D31D4;
extern s32 D_800D31D8;
extern s32 D_800D31DC;
extern s32 D_800D31E0;
extern s32 D_800D31E4;
extern M2C_UNK wonderPauseMenuSoundBank;
extern M2C_UNK D_800D3B28;
extern void *gDisplayListHead;
extern M2C_UNK aiPlacementTextBuffers;
extern s32 D_80120200;
extern s32 D_80120204;
extern M2C_UNK pieceAudioState;

/**
 * Advances the Wonder Viewer scene through its backdrop, Hall of Fame text, image fade, and menu
 * handoff. It updates the transition state and draws the loaded images until the viewer is ready to
 * exit.
 */
void func_8007F344(void) {
    s32 unusedCounter;

    switch (D_800D31DC) {                           /* switch 1 */
    case 1:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 4) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 0U);
            D_800D31DC = 2;
        }
        break;
    case 2:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0x330) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 1U);
            D_800D31DC = 3;
        }
        break;
    case 3:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0x42B) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 2U);
            D_800D31DC = 4;
        }
        break;
    case 4:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0x4F8) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 3U);
            D_800D31DC = 5;
        }
        break;
    case 5:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0x645) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 4U);
            D_800D31DC = 6;
        }
        break;
    case 6:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0x75D) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 5U);
            D_800D31DC = 7;
        }
        break;
    case 7:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0x80C) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 6U);
            D_800D31DC = 8;
        }
        break;
    case 8:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0xAAD) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 7U);
            D_800D31DC = 9;
        }
        break;
    case 9:                                         /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0xAE5) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 8U);
            D_800D31DC = 0xA;
        }
        break;
    case 10:                                        /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0xBAB) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 9U);
            D_800D31DC = 0xB;
        }
        break;
    case 11:                                        /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0xD0C) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 0xAU);
            D_800D31DC = 0xC;
        }
        break;
    case 12:                                        /* switch 1 */
        if ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= 0xEA6) {
            playPieceMoveSound((s32) &pieceAudioState, (s32) &D_800D3B28, 0xBU);
            D_800D31DC = 0xD;
        }
        break;
    }
    if (D_800D31D8 == 0) {
        if (D_800D31E0 != 0) {
            initializeWonderBackdropAssets();
            D_800D31DC = 1;
            D_800D31E0 = 0;
        }
        if ((M2C_FIELD(&aiPlacementTextBuffers, s32 *, 0x24) & 0x8000) || (M2C_FIELD(&aiPlacementTextBuffers, s32 *, 0x24) & 0x1000) || ((s32) M2C_FIELD(gHallOfFameTextState, u16 *, 6) >= D_800D31D0)) {
            initializeLogoFadeIn(20.0f);
            D_800D31DC = 0xD;
            sendGraphicsStopMessageAndWait(&pieceAudioState);
            D_800D31E0 = 1;
            D_800D31D8 = 1;
        }
        updateHallOfFameTextState(&gHallOfFameTextState);
    }
    if (D_800D31D8 == 1) {
        if (D_800D31E0 != 0) {
            D_800D31E0 = 0;
        } else {
            updateHallOfFameTextState(&gHallOfFameTextState);
        }
        if (updateFadeEffect() == 1) {
            waitForAssetTransfers();
            releaseHallOfFameTextAssets();
            D_800D31E0 = 1;
            D_800D31D8 = 2;
            return;
        }
        goto block_41;
    }
block_41:
    if ((D_800D31D8 == 2) && (D_800D31E0 != 0)) {
        waitForAssetTransfers();
        D_80120200 = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0));
        loadWonderImage(&gWonderImageAsset, D_80120200, 0);
        D_80120204 = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 1));
        loadWonderImage(&gWonderImageAsset, D_80120204, 1);
        D_800D31E0 = 1;
        D_800D31D8 = 3;
        initializeLogoFadeOut(20.0f);
        updateFadeOutEffect();
        return;
    }
    if (D_800D31D8 == 3) {
        beginDisplayListBatch(&gDisplayListHead);
        drawTiledTextureImage(&gDisplayListHead, D_80120200, D_80120204, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
        finishDisplayListBatch(&gDisplayListHead);
        if (updateFadeOutEffect() == 1) {
            D_800D31D8 = 4;
            D_800D31E4 = 0;
        }
    }
    if (D_800D31D8 == 4) {
        if (((M2C_FIELD(&aiPlacementTextBuffers, s32 *, 0x24) & 0x8000) && (D_800D31E4 >= 0x3C)) || ((M2C_FIELD(&aiPlacementTextBuffers, s32 *, 0x24) & 0x1000) && (D_800D31E4 >= 0x3C)) || (D_800D31E4 >= 0x12C)) {
            setWonderVideoBuffer(1U);
            waitForAssetTransfers();
            freeHeapBlock(D_80120200);
            freeHeapBlock(D_80120204);
            loadSfxBank(&wonderPauseMenuSoundBank);
            initializeVersusMenu(0);
            gWonderViewerConfig = 1;
            clearWonderImageBuffers(0x190, 0x12C);
            D_800D31D8 += 1;
            return;
        }
        beginDisplayListBatch(&gDisplayListHead);
        drawTiledTextureImage(&gDisplayListHead, D_80120200, D_80120204, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
        finishDisplayListBatch(&gDisplayListHead);
        D_800D31E4 += 1;
        goto block_55;
    }
block_55:
    switch (D_800D31D8) {                           /* switch 2 */
    case 5:                                         /* switch 2 */
    case 6:                                         /* switch 2 */
    case 7:                                         /* switch 2 */
    case 8:                                         /* switch 2 */
    case 9:                                         /* switch 2 */
        D_800D31D8 += 1;
        return;
    case 10:                                        /* switch 2 */
        D_800D31E4 = 0;
        setWonderVideoBuffer(0U);
        wonderSceneReady = 4;
        D_800D31D8 = 0;
        D_800D31D4 = 1;
        /* fallthrough */
    default:                                        /* switch 2 */
        return;
    }
}

