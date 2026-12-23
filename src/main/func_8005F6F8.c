#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 confirmInputQueueState(s32 *);
/**
 * Consumes pending primary and secondary input flags from the input state's event queues. It handles
 * special event types, advances queues when entries are consumed, and recursively processes remaining
 * flags.
 */
s32 func_8005F6F8(void *inputState, s32 **primaryEvent, s32 **secondaryEvent, s32 pendingFlags)
{
  s32 remainingFlags;
  s32 *currentEvent;
  s32 *queuedEvent;
  remainingFlags = pendingFlags;
  currentEvent = *((s32 **) (((char *) inputState) + 0x268));
  queuedEvent = *((s32 **) (((char *) inputState) + 0x264));
  if (((*((s32 *) (((char *) inputState) + 0x280))) != 0) && (pendingFlags & 2))
  {
    if ((currentEvent != NULL) && ((*((s32 *) (((char *) currentEvent) + 8))) & 0x10))
    {
      *primaryEvent = currentEvent;
      remainingFlags &= ~2;
    }
    else
    {
      *primaryEvent = queuedEvent;
      remainingFlags &= ~2;
      *((s32 *) (((char *) inputState) + 0x280)) = 0;
      *((s32 **) (((char *) inputState) + 0x264)) = (s32 *) (*(*((s32 **) (((char *) inputState) + 0x264))));
      if ((*((s32 **) (((char *) inputState) + 0x264))) == NULL)
      {
        *((s32 *) (((char *) inputState) + 0x26C)) = 0;
      }
    }
  }
  else
    if (confirmInputQueueState(currentEvent) != 0)
  {
    switch (((*((s32 *) (((char *) currentEvent) + 8))) & 7))
    {
      case 1:

      case 4:

      case 5:
        break;

      case 3:
        if ((*((s32 *) (((char *) currentEvent) + 4))) & 0x20)
      {
        if (remainingFlags & 2)
        {
          *primaryEvent = currentEvent;
          remainingFlags &= ~2;
          if ((*((s32 *) (((char *) currentEvent) + 4))) & 1)
          {
            *secondaryEvent = currentEvent;
            remainingFlags &= ~1;
          }
          *((s32 **) (((char *) inputState) + 0x268)) = (s32 *) (*(*((s32 **) (((char *) inputState) + 0x268))));
          if ((*((s32 **) (((char *) inputState) + 0x268))) == NULL)
          {
            *((s32 *) (((char *) inputState) + 0x270)) = 0;
          }
        }
      }
      else
        if (remainingFlags == 3)
      {
        *secondaryEvent = currentEvent;
        *primaryEvent = *secondaryEvent;
        remainingFlags &= ~3;
        *((s32 **) (((char *) inputState) + 0x268)) = (s32 *) (*(*((s32 **) (((char *) inputState) + 0x268))));
        if ((*((s32 **) (((char *) inputState) + 0x268))) == NULL)
        {
          *((s32 *) (((char *) inputState) + 0x270)) = 0;
        }
      }
        break;

      case 2:

      case 6:

      case 7:
        if ((*((s32 *) (((char *) currentEvent) + 4))) & 2)
      {
        if (remainingFlags & 2)
        {
          *primaryEvent = currentEvent;
          remainingFlags &= ~2;
        }
      }
      else
        if (((*((s32 *) (((char *) currentEvent) + 4))) & 1) && (remainingFlags & 1))
      {
        *secondaryEvent = currentEvent;
        remainingFlags &= ~1;
        *((s32 **) (((char *) inputState) + 0x268)) = (s32 *) (*(*((s32 **) (((char *) inputState) + 0x268))));
        if ((*((s32 **) (((char *) inputState) + 0x268))) == NULL)
        {
          *((s32 *) (((char *) inputState) + 0x270)) = 0;
        }
      }
        break;

    }

  }
  if (remainingFlags != pendingFlags)
  {
    remainingFlags = func_8005F6F8(inputState, primaryEvent, secondaryEvent, remainingFlags);
  }
  return remainingFlags;
}

