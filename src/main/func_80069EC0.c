#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
struct UnkStruct_8011FB70 {
    /* 0x00 */ u8 pad[1];                             /* inferred */
    /* 0x01 */ char pad1[0x11];                     /* maybe part of unk0[0x12]? */
    /* 0x12 */ s8 unk12;                            /* inferred */
    /* 0x13 */ u8 unk13;
};              

struct UnkStruct_8011FB90_1 {
    s8 unk0;
    s8 unk1[1];
};

struct UnkStruct_8011FB90 {
    /* 0x000 */ char unk0;
    /* 0x001 */ char unk1;
    /* 0x002 */ char unk2;                            /* inferred */
    /* 0x003 */ struct UnkStruct_8011FB90_1 unk3[1];
    /* 0x005 */ char pad5[0x3E7];                   /* maybe part of unk3[0x1F4]? */
    /* 0x3EC */ s32 unk3EC;
    /* 0x3F0 */ s32 unk3F0;
    /* 0x3F4 */ s8 unk3F4;
    /* 0x3F5 */ char pad3F5[3];                     /* maybe part of unk3F4[4]? */
}; 

extern struct UnkStruct_8011FB70* gCurrentFallingPiece;
extern struct UnkStruct_8011FB90* g_gameState;
/**
 * Marks the four cells occupied by the current falling piece in the game state grid. It reads each
 * cell index from the piece's cell data.
 */
void func_80069EC0(void) {
    register struct UnkStruct_8011FB90* gameState = g_gameState;
    register s8* pieceCellData;
    register s32 cellCount;

    pieceCellData = (s8*) &gCurrentFallingPiece->pad[0] + 0x15;

    for (cellCount = 4; cellCount > 0; cellCount--, pieceCellData += 2) {
        g_gameState->unk3[pieceCellData[1]].unk0 = 1;
    }
}


