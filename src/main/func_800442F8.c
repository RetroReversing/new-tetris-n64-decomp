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

s32 getLastHallOfFameEntry(s8); /* matched callee */
void startLogoFadeOut(f32); /* matched callee */
M2C_UNK initializeHallOfFameEntries(void *);                      /* extern */
M2C_UNK loadHallOfFamePageAssets(void *);                      /* extern */
s32 isHallOfFameInitialsCharacter(s8);                              /* extern */
extern s8 D_800CF830;
extern s8 D_800CF834;
extern s8 gWonderViewerAssets;
extern s8 D_800CF83C;

/**
 * Updates hall-of-fame entries or page assets when the selected view changes. It resets the menu timer
 * and selects the page-change transition state when needed.
 */
void func_800442F8(void *menuState) {
    register s32 pageChanged;

    pageChanged = 0;
    if (D_800CF834 != D_800CF830) {
        M2C_FIELD(menuState, s8 *, 1) = (s8) D_800CF830;
        initializeHallOfFameEntries(menuState);
        D_800CF834 = D_800CF830;
    } else if (D_800CF83C != gWonderViewerAssets) {
        M2C_FIELD(menuState, s8 *, 1) = getLastHallOfFameEntry(gWonderViewerAssets - 1);
        loadHallOfFamePageAssets(menuState);
        D_800CF83C = gWonderViewerAssets;
        startLogoFadeOut(90.0f);
        pageChanged = 1;
    } else if (isHallOfFameInitialsCharacter(M2C_FIELD(menuState, s8 *, 1)) != 0) {
        loadHallOfFamePageAssets(menuState);
    } else {
        initializeHallOfFameEntries(menuState);
    }
    M2C_FIELD(menuState, s16 *, 2) = 0;
    if (pageChanged != 0) {
        M2C_FIELD(menuState, s8 *, 0) = 8;
        return;
    }
    M2C_FIELD(menuState, s8 *, 0) = 0;
}

