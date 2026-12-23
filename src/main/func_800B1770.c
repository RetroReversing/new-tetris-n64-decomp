#include "decompdecomp_sync_5cae51c6e093df224773.h"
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

/** Updates controller button history and hold counters, filters and clamps the stick axes, then scales them for game input. */
void func_800B1770(PadState *padState, PadRead *sample) {
    s32 buttonBits;

    buttonBits = sample->button;
    padState->previous = padState->held;
    padState->held = buttonBits;
    padState->pressed = (padState->previous ^ -1) & buttonBits;
    if (buttonBits & 0x800) {
        padState->c0C++;
    } else {
        padState->c0C = 0;
    }
    if (buttonBits & 0x400) {
        padState->c10++;
    } else {
        padState->c10 = 0;
    }
    if (buttonBits & 0x100) {
        padState->c14++;
    } else {
        padState->c14 = 0;
    }
    if (buttonBits & 0x200) {
        padState->c18++;
    } else {
        padState->c18 = 0;
    }
    if (buttonBits & 0x8) {
        padState->c1C++;
    } else {
        padState->c1C = 0;
    }
    if (buttonBits & 0x4) {
        padState->c20++;
    } else {
        padState->c20 = 0;
    }
    if (buttonBits & 0x1) {
        padState->c24++;
    } else {
        padState->c24 = 0;
    }
    if (buttonBits & 0x2) {
        padState->c28++;
    } else {
        padState->c28 = 0;
    }
    if (buttonBits & 0x20) {
        padState->c2C++;
    } else {
        padState->c2C = 0;
    }
    if (buttonBits & 0x10) {
        padState->c30++;
    } else {
        padState->c30 = 0;
    }
    if (buttonBits & 0x2000) {
        padState->c34++;
    } else {
        padState->c34 = 0;
    }
    if (buttonBits & 0x1000) {
        padState->c38++;
        padState->c3C++;
    } else {
        padState->c38 = padState->c3C = 0;
    }
    if (buttonBits & 0x8000) {
        padState->c40++;
    } else {
        padState->c40 = 0;
    }
    if (buttonBits & 0x4000) {
        padState->c44++;
    } else {
        padState->c44 = 0;
    }
    padState->x = sample->stick_x;
    padState->y = sample->stick_y;
    if (padState->x >= 0) {
        buttonBits = padState->x;
    } else {
        buttonBits = -padState->x;
    }
    if (buttonBits < padState->deadX) {
        padState->x = 0;
    }
    if (padState->y >= 0) {
        buttonBits = padState->y;
    } else {
        buttonBits = -padState->y;
    }
    if (buttonBits < padState->deadY) {
        padState->y = 0;
    }
    if (padState->x > 80) {
        padState->x = 80;
    }
    if (padState->y > 80) {
        padState->y = 80;
    }
    if (padState->x < -80) {
        padState->x = -80;
    }
    if (padState->y < -80) {
        padState->y = -80;
    }
    padState->outX = padState->x * 255 / 80;
    padState->outY = padState->y * 255 / 80;
}
