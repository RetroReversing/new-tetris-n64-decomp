#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { s16 f0; s16 f2; } Pair;

void transformTrailPoint(s16 *arg0, s16 arg1, s16 arg2);
extern char D_800D04C0[];
extern char D_800D04E0[];

 /** Sets a piece pair's spawn position using the mode and orientation tables, or a fixed fallback for modes three and four. */
void func_80066048(s16 *position, register s32 mode, s32 level, u8 orientation) {
    Pair spawnOffset;

    switch (mode) {
    case 1:
        spawnOffset = *(Pair *)((orientation * 4) + D_800D04C0);
        transformTrailPoint(position, spawnOffset.f0 * 4, spawnOffset.f2 * 4);
        break;
    case 2:
        spawnOffset = *(Pair *)((orientation * 8) + (level * 4) + D_800D04E0);
        transformTrailPoint(position, spawnOffset.f0 * 4, spawnOffset.f2 * 4);
        break;
    case 3:
    case 4:
        position[0] = 0x800;
        position[1] = -0x240;
        break;
    }
}
