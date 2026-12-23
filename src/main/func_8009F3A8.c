#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct S8009F3A8Record S8009F3A8Record;
typedef struct S8009F3A8Root S8009F3A8Root;

struct S8009F3A8Record {
    u8 unk_00[0x1C];
    f32 unk_1C;
    f32 unk_20;
    f32 unk_24;
    u8 unk_28[0x184];
    f32 unk_1AC;
    f32 unk_1B0;
    f32 unk_1B4;
    f32 unk_1B8;
    f32 unk_1BC;
    s32 unk_1C0;
    s32 unk_1C4;
    u8 unk_1C8;
    u8 unk_1C9[7];
};

struct S8009F3A8Root {
    u8 unk_00[0x114];
    s32 unk_114;
    u8 unk_118[0x10];
    f32 unk_128;
    u8 unk_12C[4];
    S8009F3A8Record *unk_130;
};

/**
 * Configures one menu text entry with its identifier, position, dimensions, scale, and flags, and
 * clears its animation offsets and counter.
 */
void func_8009F3A8(S8009F3A8Root *menu, u8 entryIndex, s32 textId, f32 x, f32 y, f32 z, f32 globalScale, f32 width, f32 height, u8 flags) {
    menu->unk_130[entryIndex].unk_1BC = height;
    menu->unk_130[entryIndex].unk_1B8 = width;
    menu->unk_130[entryIndex].unk_1C0 = textId;
    menu->unk_130[entryIndex].unk_1AC = x;
    menu->unk_130[entryIndex].unk_1B0 = y;
    menu->unk_130[entryIndex].unk_1B4 = z;
    menu->unk_130[entryIndex].unk_1C = 0.0f;
    menu->unk_130[entryIndex].unk_20 = 0.0f;
    menu->unk_130[entryIndex].unk_24 = 0.0f;
    menu->unk_128 = globalScale;
    menu->unk_114 = 0;
    menu->unk_130[entryIndex].unk_1C4 = 0;
    menu->unk_130[entryIndex].unk_1C8 = flags;
}

