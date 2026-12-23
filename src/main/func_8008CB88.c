#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct S8008CB88Inner S8008CB88Inner;
typedef struct S8008CB88Arg0 S8008CB88Arg0;
struct S8008CB88Inner
{
  u8 unk_00[8];
  void (*unk_08)(S8008CB88Inner *, s32, void *);
};
struct S8008CB88Arg0
{
  S8008CB88Inner *unk_00;
  u8 unk_04[0x16];
  s16 unk_1A;
  u8 unk_1C[0x1C];
  s32 unk_38;
  void *unk_3C;
  void *unk_40;
  u8 unk_44[4];
  s32 unk_48;
};
/**
 * Handles an audio event by updating local event state or forwarding it to the attached audio object.
 * Returns zero after processing the event.
 */
s32 func_8008CB88(S8008CB88Arg0 *eventState, s32 eventType, void *eventData)
{
  void **eventStatePtr;
  S8008CB88Arg0 *state;
  eventStatePtr = (void **) eventState;
  state = eventState;
  if (!eventStatePtr || !state)
  {
    return 0;
  }
  switch (eventType)
  {
    case 3:
      if (state->unk_40 != NULL)
    {
      *((void **) state->unk_40) = eventData;
    }
    else
    {
      state->unk_3C = eventData;
    }
      state->unk_40 = eventData;
      break;

    case 4:
      state->unk_38 = 1;
      state->unk_48 = 0;
      state->unk_1A = 1;
      if (*eventStatePtr != NULL)
    {
      ((S8008CB88Inner *) *eventStatePtr)->unk_08((S8008CB88Inner *) *eventStatePtr, 4, eventData);
    }
      break;

    case 9:
      state->unk_48 = 1;
      if (*eventStatePtr != NULL)
    {
      ((S8008CB88Inner *) *eventStatePtr)->unk_08((S8008CB88Inner *) *eventStatePtr, 9, eventData);
    }
      break;

    case 1:
      *eventStatePtr = eventData;
      break;

    default:
      if (*eventStatePtr != NULL)
    {
      ((S8008CB88Inner *) *eventStatePtr)->unk_08((S8008CB88Inner *) *eventStatePtr, eventType, eventData);
    }
      break;

  }

  return 0;
}

