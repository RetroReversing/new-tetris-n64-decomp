#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { s32 command; s32 value; } RenderModeCommand;

typedef struct {
    u8 pad[0x3C];
    s32 renderMode;
    s32 cycleType;
    s32 alphaCompare;
    u8 primitiveR;
    u8 primitiveG;
    u8 primitiveB;
    u8 primitiveA;
    s32 blendColor;
    s32 combineMode;
    s32 otherMode;
    u8 pad2[8];
} RenderModeState;

extern RenderModeState D_801293F0;
extern RenderModeState D_80129390;

/** Initializes render mode state, appends its display-list commands, and saves a state snapshot. */
RenderModeCommand *func_800A7374(RenderModeCommand *displayList) {
    D_801293F0.renderMode = 0x220405;
    D_801293F0.cycleType = 0xD0000;
    D_801293F0.blendColor = 0;
    D_801293F0.primitiveR = 0;
    D_801293F0.primitiveG = 0;
    D_801293F0.primitiveB = 0;
    D_801293F0.primitiveA = 0;
    D_801293F0.combineMode = 0x442078;
    D_801293F0.otherMode = 0x112078;
    D_801293F0.alphaCompare = 0x2000;
    { RenderModeCommand *p = displayList++; p->command = 0xD9000000 | (~D_801293F0.cycleType & 0xFFFFFF); p->value = 0; }
    { RenderModeCommand *p = displayList++; p->command = 0xD9FFFFFF; p->value = D_801293F0.renderMode; }
    { RenderModeCommand *p = displayList++; p->command = 0xE3000A01; p->value = D_801293F0.blendColor; }
    { RenderModeCommand *p = displayList++; p->command = 0xFA000000; p->value = ((D_801293F0.primitiveR & 0xFF) << 24) | ((D_801293F0.primitiveG & 0xFF) << 16) | ((D_801293F0.primitiveB & 0xFF) << 8) | (D_801293F0.primitiveA & 0xFF); }
    { RenderModeCommand *p = displayList++; p->command = 0xE200001C; p->value = D_801293F0.combineMode | D_801293F0.otherMode; }
    { RenderModeCommand *p = displayList++; p->command = 0xE3001201; p->value = D_801293F0.alphaCompare; }
    D_80129390 = D_801293F0;
    return displayList;
}
