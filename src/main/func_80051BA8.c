#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

s32 selectPlayerGameState(s32);                         /* extern */
s32 selectAiPlacementTargetText(s32);                         /* extern */
s32 updateGameplayFrame(s32);                         /* extern */
s32 preserveRenderCallArguments(s32 *, s32 *);        /* extern */
extern u8 wonderSceneReady;
extern s32 D_800D0550;
extern s32 aiPlacementTextBuffers;

struct __rows_arg0_4 { char pad[0xe12c]; struct { s32 m0; } e[1]; };
/**
 * Runs one gameplay update for each active player, selecting that player's state and global pointers
 * before calling its frame update.
 */
void func_80051BA8(u8 *gameState) {
    register s32 playerIndex;

    
    for (playerIndex = 0; playerIndex < (s32) (*(u8 *)((s8 *)gameState + 5)); playerIndex++)
    {
            preserveRenderCallArguments("Game_SetGlobalPointers", "GU");
            selectPlayerGameState(playerIndex);
            preserveRenderCallArguments("PlayerVars_SetGlobalPointers", "GU");
            selectAiPlacementTargetText(playerIndex);
            if ((wonderSceneReady == 0xC) && ((*(s32 *)((s8 *)&aiPlacementTextBuffers + 0x24)) != 0)) {
                D_800D0550 = 0xFA0;
            }
            preserveRenderCallArguments("Tetris:Update() enter", "Game:Update()");
            updateGameplayFrame(((((struct __rows_arg0_4 *)gameState)->e[playerIndex].m0)));
            preserveRenderCallArguments("Tetris:Update() finished", "Game:Update()");
    }
}

