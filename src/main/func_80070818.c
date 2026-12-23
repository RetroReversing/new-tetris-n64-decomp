#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Stores the audio morph debug state in the owning audio morph structure. The value is written to the
 * field at offset 304.
 */
void func_80070818(char *audioMorphState, int debugState) { *(int *)(audioMorphState + (304)) = debugState; }
