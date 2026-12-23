#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 sins(u16);
extern u8 *gDisplayListHead;
extern u8 *D_8011EB2C[];

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct {
    unsigned char field_0;
    unsigned char pad_1[1];
    short field_2;
    short field_4;
    short field_6;
    short field_8;
    short field_A;
    short field_C;
    short field_E;
    short field_10;
    unsigned short field_12;
} Rec;

/** Writes the animated Wonder overlay color and rectangle commands to the display list. */
void func_80074024(void *arg0) {
    register u8 *texture;
    s16 originY;
    s16 originX;
    register u8 *displayList;
    u8 *command0;
    u8 *command1;
    u8 *command2;
    u8 *command3;
    u8 *command4;
    u8 *command5;
    u8 *command6;
    u8 *command7;
    u8 *command8;
    u8 *command9;
    u8 *command10;

    texture = D_8011EB2C[((Rec *)arg0)->field_0];
    originX = (s16) M2C_FIELD(texture, s16 *, 0x6800) >> 2;
    texture += 0x6750;
    displayList = gDisplayListHead;
    originY = 0xE4;
    ((Rec *)arg0)->field_8 = (s16) ((sins(((Rec *)arg0)->field_12) >> 9) + 0xA0);
    ((Rec *)arg0)->field_12 = (u16) (((Rec *)arg0)->field_12 + 0x800);
    command0 = displayList;
    displayList += 8;
    M2C_FIELD(command0, s32 *, 0) = 0xE7000000;
    M2C_FIELD(command0, s32 *, 4) = 0;
    command1 = displayList;
    displayList += 8;
    M2C_FIELD(command1, s32 *, 0) = 0xE3000A01;
    M2C_FIELD(command1, s32 *, 4) = 0;
    command2 = displayList;
    M2C_FIELD(command2, s32 *, 0) = 0xE200001C;
    displayList += 8;
    M2C_FIELD(command2, s32 *, 4) = 0x504240;
    command3 = displayList;
    M2C_FIELD(command3, s32 *, 0) = 0xFCFFFFFF;
    displayList += 8;
    M2C_FIELD(command3, s32 *, 4) = 0xFFFDF6FB;
    command4 = displayList;
    M2C_FIELD(command4, s32 *, 0) = 0xFA000000;
    displayList += 8;
    M2C_FIELD(command4, s32 *, 4) = (s32) ((((Rec *)arg0)->field_2 & 0xFF) << 0x18 | (((Rec *)arg0)->field_4 & 0xFF) << 0x10 | (((Rec *)arg0)->field_6 & 0xFF) << 8 | ((Rec *)arg0)->field_8 & 0xFF); command5 = displayList; M2C_FIELD(command5, s32 *, 0) = (s32) (((originX & 0x3FF) << 0xE) | 0xF6000000 | (((originY + 3) & 0x3FF) * 4));
    M2C_FIELD(command5, s32 *, 4) = (s32) ((((originX - 3) & 0x3FF) << 0xE) | (((originY - 0xA0) & 0x3FF) * 4));
    displayList += 8;
    command6 = displayList; M2C_FIELD(command6, s32 *, 0) = (s32) ((((originX + 0x53) & 0x3FF) << 0xE) | 0xF6000000 | (((originY + 3) & 0x3FF) * 4));
    M2C_FIELD(command6, s32 *, 4) = (s32) ((((originX + 0x50) & 0x3FF) << 0xE) | (((originY - 0xA0) & 0x3FF) * 4));
    displayList += 8;
    command7 = displayList;
    M2C_FIELD(command7, s32 *, 0) = 0xE7000000;
    M2C_FIELD(command7, s32 *, 4) = 0;
    displayList += 8;
    command8 = displayList;
    M2C_FIELD(command8, s32 *, 0) = 0xFA000000;
    M2C_FIELD(command8, s32 *, 4) = (s32) ((((Rec *)arg0)->field_A & 0xFF) << 0x18 | (((Rec *)arg0)->field_C & 0xFF) << 0x10 | (((Rec *)arg0)->field_E & 0xFF) << 8 | ((Rec *)arg0)->field_10 & 0xFF);
    displayList += 8;
    command9 = displayList; M2C_FIELD(command9, s32 *, 0) = (s32) ((((originX + 0x50) & 0x3FF) << 0xE) | 0xF6000000 | ((originY & 0x3FF) * 4));
    M2C_FIELD(command9, s32 *, 4) = (s32) (((originX & 0x3FF) << 0xE) | (((originY - 0xA0) & 0x3FF) * 4));
    displayList += 8;
    command10 = displayList;
    M2C_FIELD(command10, s32 *, 0) = 0xE7000000;
    displayList += 8;
    M2C_FIELD(command10, s32 *, 4) = 0;
    gDisplayListHead = displayList;
}
