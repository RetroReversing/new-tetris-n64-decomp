#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* identical to appendAudioCommandIfRequested (matched), with its names changed by decompdecomp */
typedef struct {
    u8 unk[0x14];
    s32 count;
    s32 unk18;
    s32 *base;
} S;
/** Appends commandValue to the audio command list when commandType is 2, then returns zero. */
s32 func_800B9BD0(S *commandList, s32 commandType, s32 commandValue)
{
  s32 *commands = commandList->base;
  if (commandType == 2)
  {
    commands[commandList->count] = commandValue;
    commandList->count++;
  }
  return 0;
}
