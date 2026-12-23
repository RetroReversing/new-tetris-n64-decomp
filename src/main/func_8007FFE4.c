#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { u8 b[0x78]; } R78;
typedef struct { s32 m0; R78 m4[2]; } S0;
void initializeScrollerVideoBuffers(void *arg0);
void loadScrollerImagePaletteMap(void *arg0, s32 arg1);
s32 countScrollerTextLines(u8 *arg0);
s32 allocateScrollerAssetBuffer(s32 arg0);
void initializeScrollerTextLine(s32 arg0, u8 *arg1, u8 *arg2);
u8 *findNextLineBreak(u8 *arg0, u8 arg1);
void debugPrint();

extern u8 gScrollerLinePoolIndices[];
extern char gScrollerLineCountLogFormat[];
extern char gScrollerLinePoolLogFormat[];
extern char gEndScrollerInitCompleteMessage[];

/**
 * Initializes the end scroller's image buffers and palette maps, allocates records for its text lines,
 * and prepares each line for display.
 */
void func_8007FFE4(u8 *arg0, u8 *arg1)
{
  s32 sp2C;
  register u8 *var_s0;
  register s32 var_s1;

  initializeScrollerVideoBuffers(arg0 + 0x104);
  loadScrollerImagePaletteMap(arg0 + 4, 9);
  loadScrollerImagePaletteMap(arg0 + 0x7C, 8);
  *(s32 *)(arg0 + 0xF4) = countScrollerTextLines(arg1);
  *(s32 *)(arg0 + 0xF8) = allocateScrollerAssetBuffer(*(s32 *)(arg0 + 0xF4) * 0x1C);
  debugPrint(gScrollerLineCountLogFormat, *(s32 *)(arg0 + 0xF4));
  debugPrint(gScrollerLinePoolLogFormat, *(s32 *)(arg0 + 0xF8));
  var_s1 = *(s32 *)(arg0 + 0xF8);
  sp2C = 0;
  var_s0 = arg1;
  while (*var_s0 != 0)
  {
    initializeScrollerTextLine(var_s1, var_s0, (u8 *)&((S0 *)arg0)->m4[gScrollerLinePoolIndices[sp2C]]);
    sp2C++;
    var_s0 = findNextLineBreak(var_s0, 0xA);
    var_s0++;
    var_s1 += 0x1C;
  }
  *(s32 *)(arg0 + 0xFC) = 0;
  *(s32 *)(arg0 + 0x100) = 0;
  *(s8 *)(arg0 + 0) = 1;
  *(s8 *)(arg0 + 1) = 0;
  debugPrint(gEndScrollerInitCompleteMessage);
}

