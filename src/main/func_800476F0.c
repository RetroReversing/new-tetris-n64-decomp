#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getHallOfFameEntryOffset(s32, u8);
extern u8 D_800CFB60[];
extern u8 D_800E1F90;
extern s8 D_800E1F91;
extern s8 D_800E1F92;
extern s8 D_800E1F93;
extern s8 D_800E1F94;
extern u8 D_800E1F95;
extern u8 D_800E1F96;
extern u8 D_800E1F97;
extern u8 D_800E1F98;
extern s32 wonderBackdropState;
/**
 * Sets hall-of-fame layout values for the selected page mode. For the records mode, it scans up to ten
 * entries to find the first empty slot.
 */
void func_800476F0(u8 pageIndex, u8 pageMode)
{
  register u8 *record;
  register s32 recordIndex;
  register s32 records;
  D_800E1F96 = pageIndex;
  D_800E1F90 = pageMode;
  if (pageMode == 0)
  {
    D_800E1F94 = 0x73;
    D_800E1F95 = 0xC3;
    D_800E1F91 = D_800CFB60[pageIndex] - 4;
    D_800E1F97 = 4;
    D_800E1F98 = D_800CFB60[pageIndex];
  }
  else
    if (D_800E1F90 == 2)
  {
    D_800E1F95 = 0x32;
    D_800E1F97 = 0xF;
    records = getHallOfFameEntryOffset(wonderBackdropState, D_800E1F96);
    recordIndex = 0;
    if (recordIndex < 10)
    {
      do
      {
        record = (u8 *) (records + (((unsigned int) recordIndex) * 0x18));
        if ((((*((s32 *) (record + 0xC))) != 0) && ((*((u8 *) (record + 0xA))) != 0)) && ((*((u8 *) (record + 0xA))) != 0))
        {
          recordIndex = (recordIndex + 1) & 0xFF;
        }
        else
        {
          break;
        }
      }
      while (recordIndex < 10);
    }
    D_800E1F98 = (recordIndex * 2) + 0x13;
    D_800E1F91 = D_800E1F98 - 0xF;
  }
  else
  {
    D_800E1F94 = 0x50;
    D_800E1F95 = 0x1E;
    D_800E1F91 = D_800CFB60[D_800E1F96] - 4;
    D_800E1F97 = 4;
    D_800E1F98 = D_800CFB60[D_800E1F96];
  }
  D_800E1F92 = 0;
  D_800E1F93 = 0;
}

