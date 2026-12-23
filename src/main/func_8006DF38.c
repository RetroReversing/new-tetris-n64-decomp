#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void relabelConnectedPieceGroup(void *, void *);
void refreshBoardPieceAudio(void *);
void setBoardPieceCell(s32, s32, u8);
extern u8 *gPieceTypeDataPointers[];
extern u8 *boardColumnCellPointers;
/**
 * Validates a list of board coordinates, updates each listed cell, and connects the resulting piece
 * nodes. It also refreshes the linked piece audio when the pattern contains at least two cells.
 */
void func_8006DF38(S_func_8006DF38_arg0 *arg0)
{
  register s32 var_s0;
  register s8 *var_s1;
  register u8 var_s2;
  register s32 var_s3;
  s32 sp34;
  var_s2 = arg0->count;
  dummy_label_315944:
  ;

  ;
  if (var_s2 != 0)
  {
    register s32 var_s4;
    var_s3 = var_s2;
    var_s1 = arg0->pairs;
    if (var_s3 > 0)
    {
      do
      {
        if ((((var_s1[0] < 0) || (var_s1[0] >= 0xA)) || (var_s1[1] < 0)) || (var_s1[1] >= 0x14))
        {
          return;
        }
        var_s3 -= 1;
        var_s1 += 2;
      }
      while (var_s3 > 0);
    }
    var_s3 = var_s2;
    sp34 = *((s32 *) (((u8 *) gPieceTypeDataPointers[arg0->type]) + 0x18));
    var_s1 = arg0->pairs;
    if (var_s3 > 0)
    {
      do
      {
        setBoardPieceCell(var_s1[0], var_s1[1], arg0->type);
        var_s3 -= 1;
        var_s1 += 2;
      }
      while (var_s3 > 0);
    }
    if (var_s2 >= 2)
    {
      var_s1 = arg0->pairs;
      var_s4 = *((s32 *) ((((u8 *) boardColumnCellPointers) + ((var_s1[0] + (var_s1[1] * 0xA)) * 4)) + ((0, 4))));
      var_s3 = var_s2 - 1;
      var_s1 += 2;
      if (var_s3 > 0)
      {
        do
        {
          var_s0 = *((s32 *) ((((u8 *) boardColumnCellPointers) + ((var_s1[0] + (var_s1[1] * 0xA)) * 4)) + ((0, 4))));
          relabelConnectedPieceGroup((void *) var_s4, (void *) var_s0);
          var_s3 -= 1;
          var_s1 += 2;
        }
        while (var_s3 > 0);
      }
      refreshBoardPieceAudio((void *) var_s4);
    }
  }
}


