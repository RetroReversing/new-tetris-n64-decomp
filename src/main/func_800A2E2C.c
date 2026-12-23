#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s8 D_800D2D8B;
extern s8 D_800D2DA3;
extern s8 D_800D3DD8;
extern char D_800D2D80[];
extern s32 *D_800D5ACC;
typedef struct { u8 a; u8 b; } BytePair;
BytePair D_800D5B20;
extern s8 D_800D5B25;
extern s8 D_800D5B26;
extern s32 *D_800D5B30;
extern s8 D_800D5B84;
extern s8 D_800D5B89;
extern s8 D_800D5B8A;
extern s32 *D_800D5B94;
extern s8 D_800D5BE8;
extern s8 D_800D5BED;
extern s8 D_800D5BEE;
extern s32 *D_800D5BF8;
extern s8 D_800D5C4C;
extern s8 D_800D5C51;
extern s8 D_800D5C52;
/**
 * Resets the name entry screen's cursor positions and input state, and points each player name buffer
 * back to the default name.
 */
void func_800A2E2C(void) {
  D_800D5B20.b = 0xFE;
  D_800D5B20.a = 0xFF;
  D_800D5B84 = 1;
  D_800D5BE8 = 2;
  D_800D5C4C = 3;
  D_800D5B25 = 0;
  D_800D5B89 = 0;
  D_800D5BED = 0;
  D_800D5C51 = 0;
  D_800D5B26 = 0;
  D_800D5B8A = 0;
  D_800D5BEE = 0;
  D_800D5C52 = 0;
  D_800D5ACC = (s32 *)D_800D2D80;
  D_800D5B30 = (s32 *)D_800D2D80;
  D_800D5B94 = (s32 *)D_800D2D80;
  D_800D5BF8 = (s32 *)D_800D2D80;
  D_800D2DA3 = 0xF;
  D_800D2D8B = 0xE;
  D_800D3DD8 = 0;
}

