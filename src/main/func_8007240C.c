#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void setLandfillRenderState(char *, int);
extern s32 *playerLandfillRenderStates;

/**
 * Updates a player's landfill piece render record when that record is active. It also stores the
 * render state in the corresponding player entry.
 */
void func_8007240C(u8 playerIndex, u8 renderState) {
    register s32 *renderStateTable;
    register u8 *pieceRenderRecord;
    renderStateTable = playerLandfillRenderStates;
    pieceRenderRecord = *(u8 **)playerLandfillRenderStates + (playerIndex * 0x24);
    if (*pieceRenderRecord != 0) {
        setLandfillRenderState((char *)pieceRenderRecord, renderState);
        *(u8 *)(*(u8 **)((s8 *)renderStateTable + 8) + (playerIndex * 0xC) + 0xA) = renderState;
    }
}

