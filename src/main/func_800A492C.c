#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
void func_800A492C(void *object, s32 red, s32 green, s32 blue, s32 alpha)
{
    if (red < 0) { red = 0; }
    if (red >= 0x100) { red = 0xFF; }
    if (green < 0) { green = 0; }
    if (green >= 0x100) { green = 0xFF; }
    if (blue < 0) { blue = 0; }
    if (blue >= 0x100) { blue = 0xFF; }
    if (alpha < 0) { alpha = 0; }
    if (alpha >= 0x100) { alpha = 0xFF; }
    *(s8 *)((s8 *)object + 0x1D4) = red;
    *(s8 *)((s8 *)object + 0x1D5) = green;
    *(s8 *)((s8 *)object + 0x1D6) = blue;
    *(s8 *)((s8 *)object + 0x1D7) = alpha;
}
