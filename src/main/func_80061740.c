#include "decompdecomp_sync_cf19fed509770611c9ba.h"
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

void setWonderBackdropFrame(u16, void *); /* matched callee */
M2C_UNK waitForAssetTransfers();                            /* extern */
M2C_UNK drawTiledTextureImage(s32 *, void *, void *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK beginDisplayListBatch(s32 *);                       /* extern */
M2C_UNK finishDisplayListBatch(s32 *);                       /* extern */
M2C_UNK setWonderVideoBuffer(M2C_UNK);                     /* extern */
M2C_UNK clearWonderImageBuffers(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK loadWonderImage(M2C_UNK *, void *, M2C_UNK);  /* extern */
s32 getWonderImageLoadSize(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK initializeBackdropScene(M2C_UNK);                     /* extern */
s32 updateWonderScene(s32);                             /* extern */
void *allocateScrollerAssetBuffer(s32);                           /* extern */
extern M2C_UNK gWonderImageAsset;
extern s32 D_800CFD50;
extern s32 D_800CFD54;
extern u32 gWonderScenePhase;
extern s32 gDisplayListHead;
extern void *gWonderBackgroundImage;
extern void *gWonderOverlayImage;
extern s32 gWonderImageX;
extern s32 gWonderImageY;
extern M2C_UNK gWonderBackdropState;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_80061740_D_8011FAD0;

/**
 * Loads the Wonder scene images through staged setup phases, then updates the scene and draws the
 * centered background and overlay.
 */
void func_80061740(void) {
    switch (gWonderScenePhase) {
    case 0:
        waitForAssetTransfers();
        setWonderVideoBuffer(1);
        gWonderBackgroundImage = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x4B));
        loadWonderImage(&gWonderImageAsset, gWonderBackgroundImage, 0x4B);
        gWonderOverlayImage = allocateScrollerAssetBuffer(getWonderImageLoadSize(&gWonderImageAsset, 0x4C));
        loadWonderImage(&gWonderImageAsset, gWonderOverlayImage, 0x4C);
        initializeBackdropScene(0);
        setWonderBackdropFrame(0x6000U, &gWonderBackdropState);
        clearWonderImageBuffers(0x190, 0x12C);
        gWonderScenePhase += 1;
        return;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        gWonderScenePhase += 1;
        return;
    case 7:
        setWonderVideoBuffer(0);
        gWonderScenePhase += 1;
        return;
    case 8:
        gDisplayListHead = updateWonderScene(gDisplayListHead);
        gWonderImageX = ((s32) D_800CFD50 >> 1) - ((s32) (((((Rec_func_80061740_D_8011FAD0 *) gWonderBackgroundImage)->m1) | ((((Rec_func_80061740_D_8011FAD0 *) gWonderBackgroundImage)->m0) << 8)) & 0xFFFF) >> 1);
        gWonderImageY = ((s32) D_800CFD54 >> 1) - ((s32) (((((Rec_func_80061740_D_8011FAD0 *) gWonderBackgroundImage)->m3) | ((((Rec_func_80061740_D_8011FAD0 *) gWonderBackgroundImage)->m2) << 8)) & 0xFFFF) >> 1);
        beginDisplayListBatch(&gDisplayListHead);
        drawTiledTextureImage(&gDisplayListHead, gWonderBackgroundImage, gWonderOverlayImage, gWonderImageX, gWonderImageY, 0xFF, 0xFF, 0xFF, 0xFF);
        finishDisplayListBatch(&gDisplayListHead);
        /* fallthrough */
    default:
        return;
    }
}

