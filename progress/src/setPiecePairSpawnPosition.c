typedef struct { s16 f0; s16 f2; } Pair;

void func_8007104C(s16 *arg0, s16 arg1, s16 arg2);
extern char D_800D04C0[];
extern char D_800D04E0[];

 /** Sets a piece pair's spawn position using the mode and orientation tables, or a fixed fallback for modes three and four. */
void setPiecePairSpawnPosition(s16 *position, register s32 mode, s32 level, u8 orientation) {
    Pair spawnOffset;

    switch (mode) {
    case 1:
        spawnOffset = *(Pair *)((orientation * 4) + D_800D04C0);
        func_8007104C(position, spawnOffset.f0 * 4, spawnOffset.f2 * 4);
        break;
    case 2:
        spawnOffset = *(Pair *)((orientation * 8) + (level * 4) + D_800D04E0);
        func_8007104C(position, spawnOffset.f0 * 4, spawnOffset.f2 * 4);
        break;
    case 3:
    case 4:
        position[0] = 0x800;
        position[1] = -0x240;
        break;
    }
}
