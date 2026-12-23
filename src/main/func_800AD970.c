#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { s32 w0; s32 w1; } GfxW;
void appendWonderPuffDisplayList(void *);
extern u8 wonderSceneMatrix[];
/**
 * Appends a matrix command that references the Wonder scene matrix data, then passes the advanced
 * display-list pointer to the scene display-list builder.
 */
void func_800AD970(GfxW *displayList) {
    GfxW *matrixCommand;
    matrixCommand = displayList++; matrixCommand->w0 = 0xDA380003; matrixCommand->w1 = (s32)wonderSceneMatrix;
    appendWonderPuffDisplayList(displayList);
}

