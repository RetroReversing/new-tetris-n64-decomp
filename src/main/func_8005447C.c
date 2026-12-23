#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

M2C_UNK drawPlayerRecordFlags(s32);                         /* extern */
M2C_UNK drawVisiblePieceSprite(s32);                         /* extern */
M2C_UNK setupGameplayRenderState();                            /* extern */
M2C_UNK updateBothPlayerPieceAnimations(s32);                         /* extern */
M2C_UNK renderActivePlayerPiece(s32);                         /* extern */
M2C_UNK renderNextPieceTrails();                            /* extern */
M2C_UNK renderActiveWonderImages(s32);                         /* extern */
M2C_UNK preserveRenderCallArguments(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK renderPlayerSpriteList();                            /* extern */

/**
 * Renders one player's gameplay scene by drawing the camera, mobile cubes, active and held pieces,
 * previews, statistics, glows, and frame effects in order.
 */
void func_8005447C(s32 playerState) {
int *__repair_home0 = &playerState;

    setupGameplayRenderState();
    preserveRenderCallArguments("AFTER", "GameCamera_Render");
    renderPlayerSpriteList();
    preserveRenderCallArguments("AFTER", "MobileCubes_Render");
    renderActivePlayerPiece((*__repair_home0) + 0x830);
    preserveRenderCallArguments("AFTER", "CurrentPiece_Render");
    updateBothPlayerPieceAnimations((*__repair_home0) + 0x51F0);
    preserveRenderCallArguments("AFTER", "PieceHold_Render");
    renderNextPieceTrails();
    preserveRenderCallArguments("AFTER", "NextPieces_Render");
    drawPlayerRecordFlags((*__repair_home0) + 0x6808);
    preserveRenderCallArguments("AFTER", "GameStats_Render");
    renderActiveWonderImages((*__repair_home0) + 0x44C);
    preserveRenderCallArguments("AFTER", "Multisquares_RenderGlows");
    drawVisiblePieceSprite((*__repair_home0) + 8);
    preserveRenderCallArguments("AFTER", "FrameAct_Render");
}

