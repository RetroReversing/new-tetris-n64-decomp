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

void resetPauseMenuControllerState(u8 *);
void initializeMenuTextEntry(void *, void *, s32, s32, s32);
void initializePauseMenuSelection(void *);
void loadScrollerImagePaletteMap(s32, s32);
void *allocateScrollerAssetBuffer(s32);
void loadSfxBank(void *);
extern char wonderPauseMenuSoundBank[];
extern char aiPlacementTextBuffers[];
extern s32 selectPauseMenuContinue;
extern s32 selectPauseMenuProgress;
extern s32 selectPauseMenuExit;

typedef struct S_func_80071BF0_arg0 {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u8 unk_02[0x7A];
    /* 0x7C */ u8 unk_7C;
    /* 0x7D */ u8 unk_7D[0x3];
    /* 0x80 */ u8 *unk_80;
    /* 0x84 */ u8 *unk_84;
    /* 0x88 */ u8 unk_88;
    /* 0x89 */ u8 unk_89;
} S_func_80071BF0_arg0;

/**
 * Loads the Wonder pause menu sound and image assets, allocates and links its three options, then
 * initializes the selection and text state.
 */
void func_80071BF0(S_func_80071BF0_arg0 *menuState) {
    loadSfxBank(&wonderPauseMenuSoundBank);
    loadScrollerImagePaletteMap((u8 *)menuState + 4, 7);
    menuState->unk_7C = 3;
    menuState->unk_80 = (u8 *)allocateScrollerAssetBuffer(menuState->unk_7C * 0x34);
    initializeMenuTextEntry(menuState->unk_80, (u8 *)menuState + 4, "CONTINUE", 0xC8, 0x82);
    initializeMenuTextEntry(menuState->unk_80 + 0x34, (u8 *)menuState + 4, "PROGRESS", 0xC8, 0x96);
    initializeMenuTextEntry(menuState->unk_80 + 0x68, (u8 *)menuState + 4, "EXIT", 0xC8, 0xAA);
    *(void **)(menuState->unk_80 + 0x28) = menuState->unk_80 + 0x34;
    *(void **)(menuState->unk_80 + 0x5C) = menuState->unk_80 + 0x68;
    *(void **)(menuState->unk_80 + 0x90) = menuState->unk_80;
    *(void **)(menuState->unk_80 + 0x24) = menuState->unk_80 + 0x68;
    *(void **)(menuState->unk_80 + 0x58) = menuState->unk_80;
    *(void **)(menuState->unk_80 + 0x8C) = menuState->unk_80 + 0x34;
    *(void **)(menuState->unk_80 + 0x20) = &selectPauseMenuContinue;
    *(void **)(menuState->unk_80 + 0x54) = &selectPauseMenuProgress;
    *(void **)(menuState->unk_80 + 0x88) = &selectPauseMenuExit;
    menuState->unk_84 = menuState->unk_80;
    initializePauseMenuSelection(menuState->unk_84);
    resetPauseMenuControllerState(&aiPlacementTextBuffers);
    menuState->unk_88 = 0;
    menuState->unk_00 = 0;
}

