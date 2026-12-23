#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 *D_8011EB2C[];
extern u8 numberOfActivePlayers;
extern char D_800DCAC0[];
extern char D_800DCAD0[];

typedef struct GameState {
    u8 pad[0xE4E8];
    u32 count_or_limit;
    u8 type;
    u8 pad2[3];
    u32 limit2;
} GameState;

s32 reportAssertionFailure(s32, s32, s32);
s32 getRecordFlags(void *);

/**
 * Checks the selected game-over rule: a score limit, all active players reaching their limit, or an
 * invalid rule. It clamps the score counter at the configured limit and returns nonzero when the game
 * should end.
 */
s32 func_800511EC(GameState *gameState) {
    register u32 playerIndex;
    register u8 playerCount;

    switch (gameState->type) {
    case 0:
        return 0;
    case 1:
        if (gameState->count_or_limit >= gameState->limit2) {
            gameState->count_or_limit = gameState->limit2;
            return 1;
        }
        return 0;
    case 2:
        playerCount = numberOfActivePlayers;
        for (playerIndex = 0; playerIndex < playerCount; playerIndex++) {
            if ((u32)getRecordFlags(D_8011EB2C[playerIndex] + 0x681C) < *(u32 *)(D_8011EB2C[playerIndex] + 0x6834)) {
                continue;
            }
            return 1;
        }
        return 0;
    default:
        return reportAssertionFailure((s32)D_800DCAC0, (s32)D_800DCAD0, 0x195);
    }
}

