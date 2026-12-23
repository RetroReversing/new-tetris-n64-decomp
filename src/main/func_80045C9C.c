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

M2C_UNK releaseHallOfFameAssets(void *);                      /* extern */
s8 getHallOfFamePage(u8);                               /* extern */
M2C_UNK initializeWonderViewer(s8, M2C_UNK, M2C_UNK);        /* extern */
M2C_UNK waitForAssetTransfers();                            /* extern */
M2C_UNK resetPauseMenuState(M2C_UNK *);                   /* extern */
M2C_UNK releaseAndClearHeapBlock(void *);                      /* extern */
M2C_UNK freeHeapBlock(void *);                      /* extern */
M2C_UNK initializeMenuScene(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK initializeVersusMenu(M2C_UNK);                     /* extern */
extern void *gHallOfFameMenuState;
extern s8 gWonderViewerConfig;
extern s8 wonderSceneReady;
extern s8 eepromOperationState;
extern M2C_UNK D_800D5808;
extern M2C_UNK D_800D5850;
extern M2C_UNK D_800D5CE8;
extern M2C_UNK D_800D5D48;
extern u8 D_801109F0;
extern M2C_UNK gWonderImageBuffer;

/**
 * Releases the Hall of Fame menu resources and waits for pending asset transfers. It then returns to
 * the prior Wonder, versus, or main menu based on the stored menu selection.
 */
void func_80045C9C(void) {
    register u8 *temp_s0;
    register u8 temp_s1;
    register u8 temp_s2;

    temp_s0 = gHallOfFameMenuState;
    releaseAndClearHeapBlock(temp_s0 + 0xC);
    releaseAndClearHeapBlock(temp_s0 + 0x84);
    releaseHallOfFameAssets(temp_s0);
    temp_s1 = M2C_FIELD(temp_s0, u8 *, 0);
    temp_s2 = M2C_FIELD(temp_s0, u8 *, 1);
    freeHeapBlock(gHallOfFameMenuState);
    gHallOfFameMenuState = NULL;
    waitForAssetTransfers();
    eepromOperationState = 0;
    if (temp_s1 == 0xE) {
        wonderSceneReady = 8;
        initializeWonderViewer(getHallOfFamePage(temp_s2), 1, 0);
        return;
    }
    if (D_801109F0 == 5) {
        initializeMenuScene(&D_800D5850, &D_800D5808);
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        return;
    }
    if (D_801109F0 == 6) {
        initializeMenuScene(&D_800D5D48, &D_800D5CE8);
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        return;
    }
    if (D_801109F0 == 4) {
        initializeVersusMenu(1);
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        return;
    }
    resetPauseMenuState(&gWonderImageBuffer);
    wonderSceneReady = 9;
    gWonderViewerConfig = 1;
}

