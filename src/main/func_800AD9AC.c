#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 appendWonderPuffDisplayList(s32 *, void *, s32 *);
s32 guMtxF2L(f32 *, s32);

typedef struct { s32 w0; s32 w1; } GfxW;

/**
 * Converts the matrix into the object's selected matrix buffer and emits a display-list matrix
 * command. Then appends additional transform commands using the same object state.
 */
void func_800AD9AC(GfxW *displayList, void *object, s32 *transformState, void *matrix) {
    s32 matrixBufferIndex;
    GfxW *command;
    matrixBufferIndex = 0;
    if (*(s32 *)((s8 *)object + 0x118) & 4) {
        matrixBufferIndex = 1;
    } else {
        matrixBufferIndex = 0;
    }
    guMtxF2L(matrix, (s32)((s8 *)object + (matrixBufferIndex << 6)));
    command = displayList++;
    command->w0 = 0xDA380003; command->w1 = (s32)((s8 *)object + (matrixBufferIndex * 0x40));
    appendWonderPuffDisplayList((s32 *)displayList, object, transformState);
}

