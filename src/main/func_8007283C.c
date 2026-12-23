#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s32 m0;
    u8 m4;
} Rec;

extern Rec *playerLandfillRenderStates;

/**
 * Returns the address of the next landfill render state and advances the render-state index. Callers
 * use the returned address to initialize or draw a slot.
 */
s32 func_8007283C(void) {
    register Rec *renderState;
    register s32 stateAddress;
    renderState = playerLandfillRenderStates;
    stateAddress = playerLandfillRenderStates->m0 + renderState->m4 * 0x24;
    renderState->m4 = (u8)(renderState->m4 + 1);
    return stateAddress;
}

