#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
} S_800D05E0;

extern S_800D05E0 D_800D05E0[];
extern u8 playerIndicatorVertexColors[];
extern u8 D_800D05F1[];
extern u8 D_800D05F2[];
extern u8 D_800D05FC[];
extern u8 *gDisplayListHead;
extern s32 gStatusIconImageBuffer;
extern void drawTiledTextureImage(void **, s32, s32, s32, s32, s32, s32, s32, s32);

/**
 * Draws inactive player status icons and, when enabled, the active status icon at its configured
 * position.
 */
void func_800731EC(u8 *playerState) {
    register s16 iconX = *(s16 *)(playerState + 6);
    register s16 iconY = *(s16 *)(playerState + 8);
    register s32 playerIndex;
    register u8 activeIconType;
    u8 *displayListCommand;
    u8 *ptrX;
    u8 *activeDisplayListCommand;

    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        if (*(playerState + playerIndex + 1) == 0) {
            displayListCommand = (u8 *)gDisplayListHead;
            gDisplayListHead += 8;
            *(s32 *)displayListCommand = 0xE7000000;
            *(s32 *)(displayListCommand + 4) = 0;
            drawTiledTextureImage(&gDisplayListHead, gStatusIconImageBuffer, 0,
                D_800D05E0[playerIndex].unk0 + iconX,
                D_800D05E0[playerIndex].unk2 + iconY,
                D_800D05FC[0], D_800D05FC[1], D_800D05FC[2], 0xFF);
        }
    }
    if (playerState[0] != 0) {
        activeIconType = playerState[0xA];
        activeDisplayListCommand = (u8 *)gDisplayListHead;
        gDisplayListHead += 8;
        *(s32 *)activeDisplayListCommand = 0xE7000000;
        *(s32 *)(activeDisplayListCommand + 4) = 0;
        drawTiledTextureImage(&gDisplayListHead, gStatusIconImageBuffer, 0,
            D_800D05E0[activeIconType].unk0 + iconX,
            D_800D05E0[activeIconType].unk2 + iconY,
            playerIndicatorVertexColors[activeIconType * 3], D_800D05F1[activeIconType * 3], D_800D05F2[activeIconType * 3], 0xFF);
    }
}

