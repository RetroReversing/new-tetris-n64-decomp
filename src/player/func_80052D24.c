#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
/**
 * Writes a four-byte value into the falling piece record at byte offset 8. The caller supplies the
 * piece record and the packed bytes to store.
 */
void func_80052D24(u8 *piece, U4 bytes) {
    *(U4 *)(piece + 8) = bytes;
}

