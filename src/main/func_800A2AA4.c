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

M2C_UNK updateNameEntry(void *, M2C_UNK);             /* extern */
M2C_UNK resetNameEntryInputState();                            /* extern */
extern s16 pieceRenderDataInitialized;
extern s16 D_800D2E1C;
extern s8 eepromOperationState;
extern u8 D_800D3D34;
extern u8 D_800D5AC0;
extern void *D_800D5ACC;
extern u8 D_800D5B21;
extern void *D_800D5B30;
extern void *D_800D5B94;
extern void *D_800D5BF8;
extern u8 D_800D5CE4;
extern u8 D_8011EAED;
extern u8 gControllerStatusByte;

/**
 * Checks the four player name-entry records for pending input and applies each active player's edit.
 * If fewer than two players remain active, it clears the input mode; otherwise it resets the shared
 * entry state and marks the name-entry update complete.
 */
void func_800A2AA4(void) {
    if (D_800D3D34 != 0) {
        pieceRenderDataInitialized = 0;
        D_800D2E1C = 0;
        if (((M2C_FIELD(D_800D5ACC, u8 *, 0xB) & 0xF) == 0xE) || ((M2C_FIELD(D_800D5ACC, u8 *, 0xB) & 0xF) == 0xF)) {
            if (((s32) M2C_FIELD(D_800D5ACC, u8 *, 0xB) >> 4) & 0xF & 1) {
                updateNameEntry(D_800D5ACC, 0);
                pieceRenderDataInitialized += 1;
            }
        } else if (((s32) M2C_FIELD(D_800D5ACC, u8 *, 0xB) >> 4) & 0xF & 1) {
            updateNameEntry(D_800D5ACC, 0);
            pieceRenderDataInitialized += 1;
        }
        if (((M2C_FIELD(D_800D5B30, u8 *, 0xB) & 0xF) == 0xE) || ((M2C_FIELD(D_800D5B30, u8 *, 0xB) & 0xF) == 0xF)) {
            if (((s32) M2C_FIELD(D_800D5B30, u8 *, 0xB) >> 4) & 0xF & 2) {
                updateNameEntry(D_800D5B30, 1);
                pieceRenderDataInitialized += 1;
            }
        } else if (((s32) M2C_FIELD(D_800D5B30, u8 *, 0xB) >> 4) & 0xF & 2) {
            updateNameEntry(D_800D5B30, 1);
            pieceRenderDataInitialized += 1;
        }
        if (((M2C_FIELD(D_800D5B94, u8 *, 0xB) & 0xF) == 0xE) || ((M2C_FIELD(D_800D5B94, u8 *, 0xB) & 0xF) == 0xF)) {
            if (((s32) M2C_FIELD(D_800D5B94, u8 *, 0xB) >> 4) & 0xF & 4) {
                updateNameEntry(D_800D5B94, 2);
                pieceRenderDataInitialized += 1;
            }
        } else if (((s32) M2C_FIELD(D_800D5B94, u8 *, 0xB) >> 4) & 0xF & 4) {
            updateNameEntry(D_800D5B94, 2);
            pieceRenderDataInitialized += 1;
        }
        if (((M2C_FIELD(D_800D5BF8, u8 *, 0xB) & 0xF) == 0xE) || ((M2C_FIELD(D_800D5BF8, u8 *, 0xB) & 0xF) == 0xF)) {
            if (((s32) M2C_FIELD(D_800D5BF8, u8 *, 0xB) >> 4) & 0xF & 8) {
                updateNameEntry(D_800D5BF8, 3);
                pieceRenderDataInitialized += 1;
            }
        } else if (((s32) M2C_FIELD(D_800D5BF8, u8 *, 0xB) >> 4) & 0xF & 8) {
            updateNameEntry(D_800D5BF8, 3);
            pieceRenderDataInitialized += 1;
        }
        if (pieceRenderDataInitialized < 2) {
            D_800D3D34 = 0;
            pieceRenderDataInitialized = 4;
            return;
        }
        D_800D5B21 = 0xFE;
        resetNameEntryInputState();
        gControllerStatusByte = D_800D5AC0;
        D_8011EAED = D_800D5CE4;
        eepromOperationState = 1;
    }
}

