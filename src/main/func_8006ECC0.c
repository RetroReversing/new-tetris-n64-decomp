#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void emitSpriteDisplayList(void *, void *);
void updateAudioMorph(void *);
void setTrailPieceCount(u16);
void setTrailSystemMode(u8);
s32 loadSpriteTextureTile(s32);
void resetDisplayListState(s32);
void setTrailRenderMode(u8);
extern void *gAiPieceAnimationState;
/**
 * Sets up the player's sprite rendering state, then updates and emits each active sprite in the list.
 * The list ends when the configured number of active sprites has been processed.
 */
void func_8006ECC0(void)
{
    register void *playerState;
    register u8 *sprite;
    register s32 spritesRemaining;

    playerState = gAiPieceAnimationState;
    setTrailPieceCount(0x100);
    setTrailSystemMode(*(u8 *)((char *)playerState + 6));
    loadSpriteTextureTile(*(s32 *)((char *)playerState + 8));
    setTrailRenderMode(0);
    spritesRemaining = *(u8 *)((char *)playerState + 5);
    sprite = *(u8 **)((char *)playerState + 0);
    if (spritesRemaining != 0) {
        do {
            if (*(u8 *)((char *)sprite + 0) == 0) {
                sprite += 0x160;
            } else {
                if (*(u8 *)((char *)sprite + 0x26) != 0) {
                    *(u8 *)((char *)sprite + 0x29) = (u8)(*(u8 *)((char *)sprite + 0x29) | 1);
                }
                updateAudioMorph(sprite + 0x28);
                emitSpriteDisplayList(sprite + 0x28, sprite + 2);
                sprite += 0x160;
                spritesRemaining -= 1;
            }
        } while (spritesRemaining != 0);
    }
    resetDisplayListState(*(s32 *)((char *)playerState + 8));
}

