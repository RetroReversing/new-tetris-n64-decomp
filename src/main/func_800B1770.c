#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
} PadRead;

typedef struct {
    s32 held;
    s32 previous;
    s32 pressed;
    s32 c0C, c10, c14, c18, c1C, c20, c24, c28, c2C, c30, c34, c38, c3C, c40, c44;
    s16 deadX;
    s16 deadY;
    s16 x;
    s16 y;
    s16 outX;
    s16 outY;
} PadState;

void func_800B1770(PadState *arg0, PadRead *arg1) {
    s32 temp;

    temp = arg1->button;
    arg0->previous = arg0->held;
    arg0->held = temp;
    arg0->pressed = (arg0->previous ^ -1) & temp;
    if (temp & 0x800) {
        arg0->c0C++;
    } else {
        arg0->c0C = 0;
    }
    if (temp & 0x400) {
        arg0->c10++;
    } else {
        arg0->c10 = 0;
    }
    if (temp & 0x100) {
        arg0->c14++;
    } else {
        arg0->c14 = 0;
    }
    if (temp & 0x200) {
        arg0->c18++;
    } else {
        arg0->c18 = 0;
    }
    if (temp & 0x8) {
        arg0->c1C++;
    } else {
        arg0->c1C = 0;
    }
    if (temp & 0x4) {
        arg0->c20++;
    } else {
        arg0->c20 = 0;
    }
    if (temp & 0x1) {
        arg0->c24++;
    } else {
        arg0->c24 = 0;
    }
    if (temp & 0x2) {
        arg0->c28++;
    } else {
        arg0->c28 = 0;
    }
    if (temp & 0x20) {
        arg0->c2C++;
    } else {
        arg0->c2C = 0;
    }
    if (temp & 0x10) {
        arg0->c30++;
    } else {
        arg0->c30 = 0;
    }
    if (temp & 0x2000) {
        arg0->c34++;
    } else {
        arg0->c34 = 0;
    }
    if (temp & 0x1000) {
        arg0->c38++;
        arg0->c3C++;
    } else {
        arg0->c38 = arg0->c3C = 0;
    }
    if (temp & 0x8000) {
        arg0->c40++;
    } else {
        arg0->c40 = 0;
    }
    if (temp & 0x4000) {
        arg0->c44++;
    } else {
        arg0->c44 = 0;
    }
    arg0->x = arg1->stick_x;
    arg0->y = arg1->stick_y;
    if (arg0->x >= 0) {
        temp = arg0->x;
    } else {
        temp = -arg0->x;
    }
    if (temp < arg0->deadX) {
        arg0->x = 0;
    }
    if (arg0->y >= 0) {
        temp = arg0->y;
    } else {
        temp = -arg0->y;
    }
    if (temp < arg0->deadY) {
        arg0->y = 0;
    }
    if (arg0->x > 80) {
        arg0->x = 80;
    }
    if (arg0->y > 80) {
        arg0->y = 80;
    }
    if (arg0->x < -80) {
        arg0->x = -80;
    }
    if (arg0->y < -80) {
        arg0->y = -80;
    }
    arg0->outX = arg0->x * 255 / 80;
    arg0->outY = arg0->y * 255 / 80;
}

