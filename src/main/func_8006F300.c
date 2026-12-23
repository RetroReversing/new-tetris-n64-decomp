#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void readBoardCellPairAtSpritePosition(void *, s32);
extern u8 D_8011FC18[];
extern u8 *D_8011FC40;

/**
 * Updates sprite vertex positions using a global offset and copies four color templates into the
 * vertex records. It then calls the display-list object’s update method.
 */
void func_8006F300(s32 vertexColorBase) {
    register u8 *colorTemplates;
    register u8 *spriteVertices;

    spriteVertices = D_8011FC40;
    *(s32 *)((s8 *)spriteVertices + 0x14) = vertexColorBase + 0x24;
    spriteVertices = spriteVertices + 0x14;
    *(s32 *)((s8 *)spriteVertices + 4) = vertexColorBase + 0xF0;
    colorTemplates = D_8011FC18;
    readBoardCellPairAtSpritePosition(colorTemplates, spriteVertices + 0x24);
    readBoardCellPairAtSpritePosition(colorTemplates + 0xA, spriteVertices + 0x2C);
    readBoardCellPairAtSpritePosition(colorTemplates + 0x14, spriteVertices + 0x34);
    readBoardCellPairAtSpritePosition(colorTemplates + 0x1E, spriteVertices + 0x3C);
    (*(s32 (**)(void *))((s8 *)(*(s32 **)((s8 *)colorTemplates + 0x28)) + 0x58))((*(s32 **)((s8 *)colorTemplates + 0x28)));
}

