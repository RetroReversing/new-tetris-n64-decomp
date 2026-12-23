typedef struct {
    s32 m0;
    u8 m4;
} Rec;

extern Rec *playerLandfillRenderStates;

/**
 * Returns the address of the next landfill render state and advances the render-state index. Callers
 * use the returned address to initialize or draw a slot.
 */
s32 allocateLandfillRenderState(void) {
    register Rec *renderState;
    register s32 stateAddress;
    renderState = playerLandfillRenderStates;
    stateAddress = playerLandfillRenderStates->m0 + renderState->m4 * 0x24;
    renderState->m4 = (u8)(renderState->m4 + 1);
    return stateAddress;
}
