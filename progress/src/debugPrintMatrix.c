extern char gMatrixDebugHeader[];
extern char gMatrixDebugValueFormat[];
extern char gMatrixDebugRowBreak[];
void audioDebugPrint();

void debugPrintMatrix(s32 (*matrix)[4], s32 unused) {
    s32 row, column;
    audioDebugPrint(gMatrixDebugHeader);
    for (row = 0; row < 4; row++) {
        for (column = 0; column < 4; column++)
            audioDebugPrint(gMatrixDebugValueFormat, matrix[row][column]);
        audioDebugPrint(gMatrixDebugRowBreak);
    }
}
