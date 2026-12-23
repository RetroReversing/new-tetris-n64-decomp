#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drawMenuText(s32 *, s32 *, u16, u16, s32 *, s32, s32, s32, s32);
u8 getWonderRankFromRate(void *);
s32 getWonderAssetLoadProgress(void *);
s32 sprintf(s32 *, s32 *, s32);
extern s32 gDisplayListHead;
extern s32 wonderBackdropState;
extern s32 D_80128FA0;
typedef struct
{
  char pad0[0x8];
  void *m8;
} Rec_func_800A1C98_arg0;
typedef struct
{
  char pad0[0xC8];
  s32 mC8;
  s32 mCC;
} Rec_func_800A1C98_temp_t6;
/**
 * Draws the Wonder results summary, showing total Wonder lines or the selected player's line totals
 * with the requested opacity.
 */
void func_800A1C98(void *menuState, f32 opacity)
{
  char pad[0x4C];
  s32 lineText;
  u16 y;
  u16 x;
  y = 0x96;
  x = 0x38;
  if (((*((u8 *) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xB))) & 0xF) == 9)
  {
    sprintf(&lineText, "TOTAL WONDER LINES: %d", getWonderAssetLoadProgress(wonderBackdropState));
    drawMenuText(&gDisplayListHead, &D_80128FA0, x, y, &lineText, 0xFF, 0xFF, 0xFF, (s32) (255.0f * opacity));
    y += 0xF;
    return;
  }
  if (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC)) != NULL)
  {
    drawMenuText(&gDisplayListHead, &D_80128FA0, x, y, *((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC)), 0xFF, 0xFF, 0xFF, (s32) (255.0f * opacity));
    x += 0x50;
    sprintf(&lineText, "%d", getWonderRankFromRate(*((s32 *) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC))) + 1);
    drawMenuText(&gDisplayListHead, &D_80128FA0, x, y, &lineText, 0xFF, 0xFF, 0xFF, (s32) (255.0f * opacity));
    y += 0x13;
    x = 0x38;
    sprintf(&lineText, "LINES TO DUMP: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC)))) + 0xC4)));
    drawMenuText(&gDisplayListHead, &D_80128FA0, x, y, &lineText, 0xFF, 0xFF, 0xFF, (s32) (255.0f * opacity));
    y += 0xF;
    sprintf(&lineText, "TOTAL LINES NO BONUS: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC)))) + 0xC8)));
    drawMenuText(&gDisplayListHead, &D_80128FA0, x, y, &lineText, 0xFF, 0xFF, 0xFF, (s32) (255.0f * opacity));
    y += 0xF;
    sprintf(&lineText, "TOTAL BONUS LINES: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC)))) + 0xCC)));
    drawMenuText(&gDisplayListHead, &D_80128FA0, x, y, &lineText, 0xFF, 0xFF, 0xFF, (s32) (255.0f * opacity));
    y += 0xF;
    sprintf(&lineText, "TOTAL LINES: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC)))) + 0xCC)) + *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) menuState)->m8) + 0xC)))) + 0xC8)));
    drawMenuText(&gDisplayListHead, &D_80128FA0, x, y, &lineText, 0xFF, 0xFF, 0xFF, (s32) (255.0f * opacity));
    y += 0xF;
  }
}

