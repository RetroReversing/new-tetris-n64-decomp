#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void func_80076458(void *, s32);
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
    func_80076458(colorTemplates, spriteVertices + 0x24);
    func_80076458(colorTemplates + 0xA, spriteVertices + 0x2C);
    func_80076458(colorTemplates + 0x14, spriteVertices + 0x34);
    func_80076458(colorTemplates + 0x1E, spriteVertices + 0x3C);
    (*(s32 (**)(void *))((s8 *)(*(s32 **)((s8 *)colorTemplates + 0x28)) + 0x58))((*(s32 **)((s8 *)colorTemplates + 0x28)));
}

