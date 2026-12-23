#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 initializeFallingPieceState(s32);                         /* extern */
s32 playPieceMoveSound(s32 *, s32 *, s32);   /* extern */
s32 chooseRandomPieceVariant(s32, s32);                /* extern */
extern s32 pieceMoveSfxBankParameters;
extern s32 pieceAudioState;

struct __rows_arg0_18 { char pad[0x18]; struct { s32 m0; } e[1]; };
struct __rows_arg0_1C { char pad[0x1C]; struct { s32 m0; } e[1]; };

/**
 * Advances the Wonder Hall effect through its timed steps. Each step processes two board entries,
 * plays the effect sound, and updates the effect state; after the final step it switches to the
 * completed state.
 */
void func_80068FF0(u8 *effect, s32 frames) {
  if ((s32) ((*(u8 *)((s8 *)effect + 5))) < 5)
  {
    initializeFallingPieceState(((struct __rows_arg0_18 *)effect)->e[-(s32)(*(u8 *)((s8 *)effect + 5))].m0);
    initializeFallingPieceState(((struct __rows_arg0_1C *)effect)->e[(*(u8 *)((s8 *)effect + 5))].m0);
    playPieceMoveSound(&pieceAudioState, &pieceMoveSfxBankParameters, chooseRandomPieceVariant(9, 0xC));
    (*(u8 *)((s8 *)effect + 5)) = (u8) ((*(u8 *)((s8 *)effect + 5)) + 1);
    (*(s8 *)((s8 *)effect + 3)) = 1;
    (*(s8 *)((s8 *)effect + 2)) = 0;
    return;
  }
  (*(s8 *)((s8 *)effect + 0)) = 3;
  (*(s8 *)((s8 *)effect + 3)) = 1;
  (*(s8 *)((s8 *)effect + 2)) = 0;
}

