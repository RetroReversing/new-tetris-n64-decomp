#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 sins(u16);
extern u8 *gDisplayListHead;
extern u8 *D_8011EB2C[];

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct { unsigned char field_0; unsigned char pad_1[1]; short field_2; short field_4; short field_6; short field_8; unsigned char pad_A[8]; unsigned short field_12; } __repair_record_arg0;
/**
 * Builds display-list commands for the selected player's animated portrait texture and advances the
 * shared display-list pointer.
 */
void func_80073D70(void *portrait) {
    register u8 *playerData;
    s16 textureColumn;
    s16 textureRow;
    register u8 *displayList;
    u8 *pipeSyncCommand;
    u8 *renderModeCommand;
    u8 *combineModeCommand;
    u8 *colorModeCommand;
    u8 *primitiveColorCommand;
    u8 *topTextureRectangle;
    u8 *leftTextureRectangle;
    u8 *bottomTextureRectangle;
    u8 *pipeSyncEnd;

    playerData = D_8011EB2C[((__repair_record_arg0*)portrait)->field_0];
    textureRow = (s16) M2C_FIELD(playerData, s16 *, 0x6800) >> 2;
    playerData += 0x6750;
    displayList = gDisplayListHead;
    textureColumn = 0xF3;
    ((__repair_record_arg0*)portrait)->field_8 = (s16) ((sins(((__repair_record_arg0*)portrait)->field_12) >> 9) + 0xA0);
    ((__repair_record_arg0*)portrait)->field_12 = (u16) (((__repair_record_arg0*)portrait)->field_12 + 0x800);
    pipeSyncCommand = displayList;
    displayList += 8;
    M2C_FIELD(pipeSyncCommand, s32 *, 0) = 0xE7000000;
    M2C_FIELD(pipeSyncCommand, s32 *, 4) = 0;
    renderModeCommand = displayList;
    displayList += 8;
    M2C_FIELD(renderModeCommand, s32 *, 0) = 0xE3000A01;
    M2C_FIELD(renderModeCommand, s32 *, 4) = 0;
    combineModeCommand = displayList;
    M2C_FIELD(combineModeCommand, s32 *, 0) = 0xE200001C;
    displayList += 8;
    M2C_FIELD(combineModeCommand, s32 *, 4) = 0x504240;
    colorModeCommand = displayList;
    M2C_FIELD(colorModeCommand, s32 *, 0) = 0xFCFFFFFF;
    displayList += 8;
    M2C_FIELD(colorModeCommand, s32 *, 4) = 0xFFFDF6FB;
    primitiveColorCommand = displayList;
    M2C_FIELD(primitiveColorCommand, s32 *, 0) = 0xFA000000;
    displayList += 8;
    M2C_FIELD(primitiveColorCommand, s32 *, 4) = (s32) (((((__repair_record_arg0*)portrait)->field_2 & 0xFF) << 0x18) | ((((__repair_record_arg0*)portrait)->field_4 & 0xFF) << 0x10) | ((((__repair_record_arg0*)portrait)->field_6 & 0xFF) << 8) | (((__repair_record_arg0*)portrait)->field_8 & 0xFF)); topTextureRectangle = displayList; M2C_FIELD(topTextureRectangle, s32 *, 0) = (s32) ((((textureRow + 0x64) & 0x3FF) << 0xE) | 0xF6000000 | (((textureColumn + 2) & 0x3FF) * 4));
    M2C_FIELD(topTextureRectangle, s32 *, 4) = (s32) (((textureRow & 0x3FF) << 0xE) | ((textureColumn & 0x3FF) * 4));
    displayList += 8;
    leftTextureRectangle = displayList; M2C_FIELD(leftTextureRectangle, s32 *, 0) = (s32) (((textureRow & 0x3FF) << 0xE) | 0xF6000000 | (((textureColumn + 3) & 0x3FF) * 4));
    M2C_FIELD(leftTextureRectangle, s32 *, 4) = (s32) ((((textureRow - 3) & 0x3FF) << 0xE) | (((textureColumn - 0xC8) & 0x3FF) * 4));
    displayList += 8;
    bottomTextureRectangle = displayList; M2C_FIELD(bottomTextureRectangle, s32 *, 0) = (s32) ((((textureRow + 0x67) & 0x3FF) << 0xE) | 0xF6000000 | (((textureColumn + 3) & 0x3FF) * 4));
    M2C_FIELD(bottomTextureRectangle, s32 *, 4) = (s32) ((((textureRow + 0x64) & 0x3FF) << 0xE) | (((textureColumn - 0xC8) & 0x3FF) * 4));
    displayList += 8;
    pipeSyncEnd = displayList;
    M2C_FIELD(pipeSyncEnd, s32 *, 0) = 0xE7000000;
    M2C_FIELD(pipeSyncEnd, s32 *, 4) = 0;
    displayList += 8;
    gDisplayListHead = displayList;
}

