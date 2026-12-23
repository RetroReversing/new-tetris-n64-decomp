#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

void deinitializeEndScroller(u8 *);
s32 updateEndScroller(u8 *, s32);
void renderEndScroller(u8 *);
void setupWonderViewerScene(void);
void releaseWonderViewerMenuResources(void);
s32 initializeMenuScene(s32 *, s32 *);
void updateLoadingScene(void);
extern s8 gWonderViewerConfig;
extern u8 wonderSceneReady;
extern s32 D_800D3330;
extern s32 D_800D5378[];
extern s32 D_800D53C8[];
extern u8 D_80120248[];

/**
 * Advances the Wonder Viewer through setup, loading, and completion phases. On completion it
 * initializes the menu scene and resets the scene phase.
 */
void func_80083470(void) {
    switch (D_800D3330) {
    case 0:
        setupWonderViewerScene();
        D_800D3330 = 1;
        break;
    case 1:
        updateLoadingScene();
        if (updateEndScroller(D_80120248, 1) == 1) {
            D_800D3330 = 2;
        } else {
            renderEndScroller(D_80120248);
        }
        break;
    case 2:
        deinitializeEndScroller(D_80120248);
        releaseWonderViewerMenuResources();
        initializeMenuScene(D_800D53C8, D_800D5378);
        wonderSceneReady = 4;
        gWonderViewerConfig = 1;
        D_800D3330 = 0;
        break;
    }
}
