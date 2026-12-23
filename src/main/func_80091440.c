#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void *playPieceMoveSound(s32, s32, u8);
void resetMenuEntryBlockTransforms(s32);
s32 chooseRandomPieceVariant(s32, s32);
extern s32 wonderPauseMenuSoundBank;
extern s32 D_800D3D20;
extern u8 D_800D3D94;
extern s32 pieceAudioState;
struct R { char p0[0x10]; s32 m10; s32 m14; s32 m18; s32 m1c; char p20[4]; u16 m24; char p26[0x12]; };
/**
 * Walks backward through menu entries to find the next selectable item, updating entry colors and
 * triggering the menu transition when needed. It returns the selected entry index and writes it
 * through resultIndex.
 */
s32 func_80091440(void *menuState, s32 selectedIndex, s32 *resultIndex)
{
  s32 filler;
  s32 entryIndex;
  s32 lastEntryIndex;
  register struct R *menuEntries;
  menuEntries = *((s32 **) (((char *) menuState) + 0x124));
  chooseRandomPieceVariant(0, 0xFF);
  if (D_800D3D94 != 0)
  {
    playPieceMoveSound((s32) (&pieceAudioState), (s32) (&wonderPauseMenuSoundBank), 3U);
    return selectedIndex;
  }
  if ((*((s32 *) (((char *) menuState) + 0x114))) == 0)
  {
    resetMenuEntryBlockTransforms((s32) menuState);
    if (D_800D3D20 != 0)
    {
      D_800D3D20 = 0;
    }
  }
  entryIndex = 0;
  if ((menuEntries->m24 & 0x8000) != 0x8000)
  {
 do { loop_0: { if (!(menuEntries[entryIndex].m24 & 8)) { do { menuEntries[entryIndex].m1c = 0xA0; menuEntries[entryIndex].m10 = 0xFF; menuEntries[entryIndex].m14 = 0xFF; menuEntries[entryIndex].m18 = 0xFF; } while (0); } entryIndex = entryIndex + 1; } if ((menuEntries[entryIndex].m24 & 0x8000) != 0x8000) { goto loop_0; } } while (0);
  }
  lastEntryIndex = entryIndex - 1;
  menuEntries[selectedIndex].m1c = 0xA0;
  menuEntries[selectedIndex].m10 = 0xFF;
  menuEntries[selectedIndex].m14 = 0xFF;
  menuEntries[selectedIndex].m18 = 0xFF;
  *resultIndex = selectedIndex;
  entryIndex = selectedIndex - 1;
  if (entryIndex >= 0)
  {
    do
    {
      if (entryIndex == 0)
      {
        entryIndex = lastEntryIndex;
      }
      if (menuEntries[entryIndex].m24 & 8)
      {
        if (menuEntries[entryIndex].m24 & 0x200)
        {
          playPieceMoveSound((s32) (&pieceAudioState), (s32) (&wonderPauseMenuSoundBank), 1U);
          return entryIndex;
        }
      }
      else
      {
        playPieceMoveSound((s32) (&pieceAudioState), (s32) (&wonderPauseMenuSoundBank), 1U);
        return entryIndex;
      }
      entryIndex -= 1;
    }
    while (entryIndex >= 0);
  }
  return selectedIndex;
}

