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
void *allocateScrollerAssetBuffer();
s32 initializeEndScrollerText();
s32 initializeWonderViewerFramebuffer();
s32 initializeSceneAndControllerAssets();
s32 clearWonderViewerBuffer();
extern s32 D_800D31F0;
extern s32 D_800D3CF4;
extern s32 D_800D3CF8;
extern s32 D_800D3CFC;
extern char D_800D6128[];
extern char D_800D6138[];
extern void *D_80120240;
extern char D_80120248[];
extern char gWonderViewerMenuText[];
extern s32 D_801291E4;

/**
 * Waits for pending asset transfers, allocates and clears the Wonder viewer buffers, initializes its
 * framebuffer and menu text, and resets the viewer counters.
 */
void func_80083320(void) {
    waitForAssetTransfers();
    D_80120240 = allocateScrollerAssetBuffer(0x3A988);
    M2C_FIELD(D_80120240, s8 *, 0) = 1;
    M2C_FIELD(D_80120240, u8 *, 1) = 0x90;
    M2C_FIELD(D_80120240, s8 *, 2) = 1;
    M2C_FIELD(D_80120240, s8 *, 3) = 0x2C;
    M2C_FIELD(D_80120240, s8 *, 4) = 0;
    M2C_FIELD(D_80120240, s8 *, 5) = 0;
    M2C_FIELD(D_80120240, s8 *, 6) = 0;
    M2C_FIELD(D_80120240, s8 *, 7) = 0;
    clearWonderViewerBuffer(D_80120240, 0x1D4C4, 0);
    initializeWonderViewerFramebuffer(gWonderViewerMenuText, -1, 0x190, 0x12C, D_80120240);
    initializeSceneAndControllerAssets(gWonderViewerMenuText, D_800D6138, D_800D6128);
    D_800D3CF4 = 0;
    D_800D3CF8 = 0;
    D_800D3CFC = 0;
    D_801291E4 = 0;
    initializeEndScrollerText(D_80120248, D_800D31F0);
}

