#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct Inner8007A738 {
    u8 f00, f01, f02, f03, f04, f05, f06, f07, f08;
    u8 f09, f0A;
    s8 f0B;
    s32 grid[9][5];
    s16 fC0, fC2;
    s32 fC4, fC8, fCC;
    u8 fD0;
} Inner8007A738;

typedef struct Outer8007A738 {
    u8 f00, f01, f02, f03, f04, f05, f06, f07, f08;
    u8 f09, f0A;
    s8 f0B;
    Inner8007A738 *f0C;
    s32 f10, f14;
} Outer8007A738;

extern void *allocateScrollerAssetBuffer(s32);
extern u8 chooseRandomPieceVariant(s32, s32);
extern s32 insertWonderObjectOrActivateExisting(s32, void *);
extern u64 osGetTime(void);

/** Allocates and initializes the two state records for a Wonder scene object. */
void *func_8007A738(s32 sceneId, u8 mode) {
    s32 cell;
    Outer8007A738 *object;
    Inner8007A738 *state;
    u64 scaledTime;
    u64 currentTime;

    object = allocateScrollerAssetBuffer(0x18);
    object->f0C = allocateScrollerAssetBuffer(0xD8);
    state = object->f0C;

    currentTime = osGetTime();
    scaledTime = currentTime * 64;
    object->f09 = (u8)((u32)(scaledTime / 3) >> 4);
    object->f0A = chooseRandomPieceVariant(0, 0xFF);
    object->f0B = (s8)(((1 << mode) * 0x10) | 0xB);

    object->f00 = 0x41;
    object->f01 = 0;
    object->f02 = 0;
    object->f03 = 0;
    object->f04 = 0;
    object->f05 = 0;
    object->f06 = 0;
    object->f07 = 0;
    object->f08 = 0;
    object->f10 = 0;
    object->f14 = 0;

    state->f09 = object->f09;
    state->f0A = object->f0A;
    state->f00 = 0;
    state->f01 = 0;
    state->f02 = 0;
    state->f03 = 0;
    state->f04 = 0;
    state->f05 = 0;
    state->f06 = 0;
    state->f07 = 0;
    state->f08 = 0;
    state->f0B = 0;

    for (cell = 0; cell < 5; cell++) {
        state->grid[0][cell] = 0;
        state->grid[1][cell] = 0;
        state->grid[2][cell] = 0;
        state->grid[3][cell] = 0;
        state->grid[4][cell] = 0;
        state->grid[5][cell] = 0;
        state->grid[6][cell] = 0;
        state->grid[7][cell] = 0;
        state->grid[8][cell] = 0;
    }
    state->fC0 = 0;
    state->fC2 = 0;
    state->fC4 = 0;
    state->fC8 = 0;
    state->fCC = 0;
    state->fD0 = 0;

    insertWonderObjectOrActivateExisting(sceneId, object);
    return object;
}
