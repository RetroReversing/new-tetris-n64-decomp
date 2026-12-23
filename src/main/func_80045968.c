#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

void func_8007E9F8(f32);
void func_8007ECC8(f32);
void func_8007EFB0(f32);
void func_8007F288(f32);
s32 func_80044748();
s32 updateHallOfFameScreen();
s32 updateHallOfFameMenu();
s32 drawHallOfFameMenu();
s32 isHallOfFameInitialsCharacter(s8);
s8 getHallOfFamePage(s8);
s32 updateLogoFade();
s32 updateLogoFadeOut();
s32 updateFadeEffect();
s32 updateFadeOutEffect();
extern u8 *gHallOfFameMenuState;
extern s8 gWonderViewerAssets;
extern s8 D_800CF83C;
extern char D_800CFB60[];
extern u16 D_800E1F6C;

/**
 * Advances the hall-of-fame menu state machine, updating screen animations, fades and the scroll limit
 * as each transition completes.
 */
void func_80045968(void) {
    register u8 *menuState;
    register s8 pageIndex;

    menuState = gHallOfFameMenuState;
    if (menuState != NULL) {
        switch (M2C_FIELD(menuState, u8 *, 0)) {
        case 2:
            func_80044748();
            if ((s32) M2C_FIELD(menuState, u16 *, 2) >= 0x5D2) {
                func_8007EFB0(10.0f);
                M2C_FIELD(menuState, u8 *, 0) = 3;
                return;
            }
            break;
        case 3:
            func_80044748();
            if (updateFadeEffect() != 0) {
                func_8007F288(45.0f);
                M2C_FIELD(menuState, u8 *, 0) = 5;
                return;
            }
            break;
        case 4:
            updateHallOfFameScreen();
            if (updateFadeOutEffect() != 0) {
                M2C_FIELD(menuState, u16 *, 2) = 0U;
                M2C_FIELD(menuState, u8 *, 0) = 6;
                pageIndex = getHallOfFamePage(M2C_FIELD(menuState, s8 *, 1));
                D_800E1F6C = M2C_FIELD(menuState, s16 *, 0xFA) * (M2C_FIELD(&D_800CFB60, u8 *, pageIndex) - 2) * 8;
                return;
            }
            break;
        case 6:
            updateHallOfFameScreen();
            if ((s32) M2C_FIELD(menuState, u16 *, 2) >= (s32) D_800E1F6C) {
                func_8007E9F8(90.0f);
                M2C_FIELD(menuState, u8 *, 0) = 7;
                return;
            }
            break;
        case 7:
            updateHallOfFameScreen();
            if (updateLogoFade() != 0) {
                func_8007ECC8(90.0f);
                M2C_FIELD(menuState, u8 *, 0) = 9;
                return;
            }
            break;
        case 8:
            updateHallOfFameMenu();
            if (updateLogoFadeOut() != 0) {
                M2C_FIELD(menuState, u8 *, 0) = 0;
                return;
            }
            break;
        case 11:
            updateHallOfFameMenu();
            if (updateLogoFade() != 0) {
                func_8007ECC8(90.0f);
                M2C_FIELD(menuState, u8 *, 0) = 0xD;
                return;
            }
            break;
        case 12:
            drawHallOfFameMenu();
            if (updateLogoFadeOut() != 0) {
                M2C_FIELD(menuState, u8 *, 0) = 0;
                return;
            }
            break;
        default:
            if (M2C_FIELD(menuState, s8 *, 1) >= 0x31) {
                drawHallOfFameMenu();
                return;
            }
            if ((D_800CF83C == gWonderViewerAssets) && (isHallOfFameInitialsCharacter(M2C_FIELD(menuState, s8 *, 1)) != 0)) {
                updateHallOfFameMenu();
                return;
            }
            func_80044748();
            break;
        }
    }
}

