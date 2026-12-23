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

M2C_UNK processGameplayControllerInput();
M2C_UNK reportAssertionFailure(M2C_UNK *, M2C_UNK *, M2C_UNK);
void resetAllPlayerVisualStates(u8 *, u32);
s32 countPlayersWithActiveRecords(s32);
void updateGameplayPlayerRecords(u8 *volatile);
void markPlayerStatusIfActive(s32 *);
void updatePlayerControllerRepeats(s32 *);
void updatePauseMenuSelection(s32 *);
void updateEachGameplayPlayer(s32 *);
M2C_UNK advanceClampedValue(void *, f32);
M2C_UNK advanceConfiguredGridMotion(u32);
extern u8 wonderSceneReady;
extern u32 gFrameDelta;

/**
 * Updates the active players for one game frame, including input handling, timers, and per-player
 * gameplay logic. It returns early when the game state is paused or a player update changes the state.
 */
void func_80051CB0(s32 *gameState) {
    if (M2C_FIELD(gameState, u8 *, 2) == 0) {
        reportAssertionFailure("oops", "game.c", 0x30E);
    }
    if (M2C_FIELD(gameState, u8 *, 0) == 1) {
        return;
    }
    M2C_FIELD(gameState, u8 *, 1) = 0U;
    if (M2C_FIELD(gameState, u8 *, 0xE508) != 0) {
        advanceClampedValue((u8 *)gameState + 0xE4FC, (f32) gFrameDelta);
        resetAllPlayerVisualStates((u8 *)gameState, (u32) M2C_FIELD(gameState, f32 *, 0xE4FC));
        if (M2C_FIELD(gameState, f32 *, 0xE500) == 0.0f) {
            M2C_FIELD(gameState, u8 *, 0xE508) = 0U;
        }
    }
    if (M2C_FIELD(gameState, u8 *, 3) == 0) {
        if (countPlayersWithActiveRecords((s32)gameState) != 0) {
            M2C_FIELD(gameState, s32 *, 0xE4E8) = (s32) (M2C_FIELD(gameState, s32 *, 0xE4E8) + gFrameDelta);
        }
        advanceConfiguredGridMotion(gFrameDelta);
        updatePlayerControllerRepeats(gameState);
        if (M2C_FIELD(gameState, u8 *, 0) == 0) {
            processGameplayControllerInput();
        }
        if (wonderSceneReady != 0xC) {
            updatePauseMenuSelection(gameState);
        }
        markPlayerStatusIfActive(gameState);
        if (M2C_FIELD(gameState, u8 *, 1) == 1) {
            return;
        }
        if (M2C_FIELD(gameState, u8 *, 0) == 0) {
            updateEachGameplayPlayer(gameState);
        }
        updateGameplayPlayerRecords((u8 *)gameState);
    }
}

