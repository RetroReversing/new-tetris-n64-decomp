#include "decompdecomp_sync_09ca221c940d329adefd.h"
#line 1 "func.c"
/**
 * Copies each active actor’s base position into its motion position and clears three motion offsets.
 * The actor list and count come from the scene state.
 */
void func_800A6360(u8 *scene) {
    u8 *actorEntries; u8 *actorList; s32 actorCount;
    actorEntries = *(u8 **)((u8 *)*(u8 **)(scene + 8) + 0x28);
    actorList = *(u8 **)(scene + 8);
    actorCount = *(s32 *)(actorList + 0x10);
    while (actorCount != 0) {
        u8 *actor = *(u8 **)(actorEntries + 0xC);
        *(f32 *)(actor + 0x17C) = 0.0f;
        *(f32 *)(actor + 0x180) = 0.0f;
        *(f32 *)(actor + 0x184) = 0.0f;
        *(f32 *)(actor + 0x170) = *(f32 *)(actor + 0xF0);
        *(f32 *)(actor + 0x174) = *(f32 *)(actor + 0xF4);
        *(f32 *)(actor + 0x178) = *(f32 *)(actor + 0xF8);
        actorCount--;
        actorEntries += 0x40;
    }
}

