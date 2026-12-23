#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void setSpriteQuadVertexOffsets(void *, void *);
extern u8 D_8011FC18[];
extern u8 *D_8011FC40;

/**
 * Builds the four vertices for a sprite quad from the sprite buffer, then calls its completion
 * callback.
 */
void func_8006F260(s32 spriteBufferOffset) {
    register u8 *spriteVertexData;
    register u8 *spriteState;

    spriteState = D_8011FC40;
    *(s32 *)((s8 *)spriteState + 0x14) = spriteBufferOffset + 0x24;
    spriteState = spriteState + 0x14;
    *(s32 *)((s8 *)spriteState + 4) = spriteBufferOffset + 0xB0;
    spriteVertexData = D_8011FC18;
    setSpriteQuadVertexOffsets(spriteVertexData, spriteState + 0x24);
    setSpriteQuadVertexOffsets(spriteVertexData + 0xA, spriteState + 0x2C);
    setSpriteQuadVertexOffsets(spriteVertexData + 0x14, spriteState + 0x34);
    setSpriteQuadVertexOffsets(spriteVertexData + 0x1E, spriteState + 0x3C);
    (*(s32 (**)(void *))((s8 *)D_8011FC40 + 0x58))(D_8011FC40);
}

