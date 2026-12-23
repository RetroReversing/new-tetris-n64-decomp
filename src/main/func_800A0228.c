#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 buildPlayerRenderMatrices();
s32 updateAnimatedModelTransform();
s32 guLookAt(s32 *, f32, f32, s32, f32, f32, f32, f32, f32, f32);
s32 guMtxCatL();
s32 guPerspective(void *, u16 *, s32, s32, f32, f32, f32);
extern char D_800D3F10[];
extern s32 D_800D3FAC;
extern f32 D_800E0410;
extern u16 gEndScrollerPlayerIndex;
extern u8 *gDisplayListHead;
extern char D_80129040[];
extern u16 D_801290C0;

/**
 * Sets up camera and perspective display-list commands, updates each player model's transforms, and
 * marks the scene ready when all models finish.
 */
void func_800A0228(void *scene) {
    register s32 playerIndex;
    s32 var_unused;
    f32 viewMatrix[16];
    void *lookAtCommand;
    void *segmentCommand;
    void *projectionCommand;
    s32 completedPlayers;

    guLookAt(&viewMatrix, 0.0f, 0.0f, D_800D3FAC, 0.0f, 0.0f, 0.0f, 0.0f, -1.0f, 0.0f);
    lookAtCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)((s8 *)lookAtCommand + 0) = 0xDB0E0000;
    *(s32 *)((s8 *)lookAtCommand + 4) = (s32)D_801290C0;
    guPerspective((gEndScrollerPlayerIndex << 6) + D_80129040, &D_801290C0, 0x426C0000, 0x3F800000, 1.0f, D_800E0410, 1.0f);
    guMtxCatL(&viewMatrix, (void *)((gEndScrollerPlayerIndex << 6) + D_80129040), (void *)((gEndScrollerPlayerIndex << 6) + D_80129040));
    segmentCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)((s8 *)segmentCommand + 0) = 0xDC080008;
    *(s32 **)((s8 *)segmentCommand + 4) = (s32 **)D_800D3F10;
    projectionCommand = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)((s8 *)projectionCommand + 0) = 0xDA380007;
    *(void **)((s8 *)projectionCommand + 4) = (void *)((gEndScrollerPlayerIndex << 6) + D_80129040);
    completedPlayers = 0;
    for (playerIndex = 0; playerIndex < 0x10; playerIndex += 1) {

            buildPlayerRenderMatrices(scene, playerIndex);
            updateAnimatedModelTransform(scene, playerIndex);
}
    if (*(s32 *)((s8 *)scene + 0x114) == 0) {
        playerIndex = 0;
        completedPlayers = 0;
        if (0 < 0x10) {
            for (; playerIndex < 16; playerIndex++) {
                completedPlayers += *(s32 *)((s8 *)(*(s32 *)((s8 *)scene + 0x130) + playerIndex * 0x1D0) + 0x1C4);
            }
        }
        if (completedPlayers == 0x10) {
            *(s32 *)((s8 *)scene + 0x114) = 1;
        }
    }
}

