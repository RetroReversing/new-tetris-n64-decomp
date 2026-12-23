#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 drainLinkCableInputQueue(u32 *);
/**
 * Drains the link cable input queue before returning the next buffered input value. It advances the
 * circular read index after fetching the entry.
 */
s32 func_80071394(u32 *inputQueue)
{
  register s32 inputValue;
  drainLinkCableInputQueue(inputQueue);
  inputValue = *(((s32 *)inputQueue) + *inputQueue + 2);
  *inputQueue = (*inputQueue + 1) % 25U;
  return inputValue;
}

