#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void selectNextLandfillMenuItem(u8);
void setPlayerIndicatorValue(s32, u8, u8);
void storeByteAtOffsetZero(char *, int);
void updatePlayerIndicatorRows(u8 *, u8, u8);
extern s32 *playerLandfillRenderStates;
/**
 * Clears the selected menu text item, refreshes every row and indicator, then updates the active
 * selection or advances to the next available entry according to the menu mode.
 */
void func_800726A4(u8 *menu, u8 selection)
{
  register s32 var_s0;
  register s32 temp_s1;
  register s32 var_s2;
  storeByteAtOffsetZero((char *) (*playerLandfillRenderStates + (selection * 0x24)), 0);
  var_s0 = 0;
  if (var_s0 < menu[4])
  {
    do
    {
      temp_s1 = *playerLandfillRenderStates + var_s0 * 0x24;
      setPlayerIndicatorValue(temp_s1, selection, 0);
      var_s0++;
    } while (var_s0 < menu[4]);
  }
  updatePlayerIndicatorRows(menu + 8, selection, 0);
  switch (menu[5])
  {
  case 1:
    if (menu[0x30] == selection)
      *(s8 *) (menu + 0x31) = 1;
    break;
  case 2:
    var_s2 = 0;
    if (var_s2 < menu[4])
    {
      do
      {
        if (*(u8 *) (*playerLandfillRenderStates + var_s2 * 0x24 + 0x1D) == selection)
          selectNextLandfillMenuItem(var_s2);
        var_s2++;
      } while (var_s2 < menu[4]);
    }
    break;
  }
}

