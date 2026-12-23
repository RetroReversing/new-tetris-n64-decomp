#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

void * playPieceMoveSound(s32, s32, u8); /* matched callee */
void resetMenuEntryBlockTransforms(s32); /* matched callee */
s32 chooseRandomPieceVariant(s32, s32); /* matched callee */
extern s32 wonderPauseMenuSoundBank;
extern s32 D_800D3D20;
extern u8 D_800D3D94;
extern s32 pieceAudioState;

struct __rows_temp_s0_38 { struct { char p0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1c; char p20[0x4]; u16 m24; char p26[0x12]; } e[1]; };
struct R1f { char p0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1c; char p20[0x4]; u16 m24; char p26[0x12]; };
/**
 * Updates menu entry highlighting and selection, returning the selected index. It resets entry colors,
 * handles menu-wide actions, and advances to the next available entry when needed.
 */
s32 func_80091744(void *menuState, s32 selectedEntryIndex, s32 *previousEntryIndex) {
    s32 filler;
    s32 entryIndex;
    register struct R1f *menuEntries;

    menuEntries = (*(s32 **)((s8 *)menuState + 0x124));
    chooseRandomPieceVariant(0, 0xFF);
    if (D_800D3D94 != 0) {
        playPieceMoveSound((s32) &pieceAudioState, (s32) &wonderPauseMenuSoundBank, 3U);
        return selectedEntryIndex;
    }
    if ((*(s32 *)((s8 *)menuState + 0x114)) == 0) {
        resetMenuEntryBlockTransforms((s32) menuState);
        if (D_800D3D20 != 0) {
            D_800D3D20 = 0;
        }
    }
    do { entryIndex = 0; } while (0);
    if ((menuEntries->m24 & 0x8000) != 0x8000) {
        do {
            if (!((menuEntries[entryIndex].m24) & 8)) {
                do { (menuEntries[entryIndex].m1c) = 0xA0; } while (0);
                do { (menuEntries[entryIndex].m10) = 0xFF; } while (0);
                do { (menuEntries[entryIndex].m14) = 0xFF; } while (0);
                do { (menuEntries[entryIndex].m18) = 0xFF; } while (0);
            }
        } while ((menuEntries[++entryIndex].m24 & 0x8000) != 0x8000);
    }
    *previousEntryIndex = selectedEntryIndex;
    entryIndex = selectedEntryIndex + 1;
    menuEntries[selectedEntryIndex].m1c = 0xA0;
    menuEntries[selectedEntryIndex].m10 = 0xFF;
    menuEntries[selectedEntryIndex].m14 = 0xFF;
    menuEntries[selectedEntryIndex].m18 = 0xFF;
    if (((menuEntries[entryIndex].m24) & 0x8000) != 0x8000) {
        do {
            if (menuEntries[entryIndex + 1].m24 & 0x8000) {
                entryIndex = 0;
            }
            if ((menuEntries[entryIndex].m24) & 8) {
                if ((menuEntries[entryIndex].m24) & 0x200) {
                    playPieceMoveSound((s32) &pieceAudioState, (s32) &wonderPauseMenuSoundBank, 1U);
                    return entryIndex;
                }
            } else {
                playPieceMoveSound((s32) &pieceAudioState, (s32) &wonderPauseMenuSoundBank, 1U);
                return entryIndex;
            }
            entryIndex += 1;
        } while (((menuEntries[entryIndex].m24) & 0x8000) != 0x8000);
    }
    return selectedEntryIndex;
}

