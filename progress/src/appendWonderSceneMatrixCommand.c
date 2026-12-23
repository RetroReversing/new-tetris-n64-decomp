typedef struct { s32 w0; s32 w1; } GfxW;
void appendWonderSceneDisplayList(void *);
extern u8 wonderSceneMatrix[];
/**
 * Appends a matrix command that references the Wonder scene matrix data, then passes the advanced
 * display-list pointer to the scene display-list builder.
 */
void appendWonderSceneMatrixCommand(GfxW *displayList) {
    GfxW *matrixCommand;
    matrixCommand = displayList++; matrixCommand->w0 = 0xDA380003; matrixCommand->w1 = (s32)wonderSceneMatrix;
    appendWonderSceneDisplayList(displayList);
}
