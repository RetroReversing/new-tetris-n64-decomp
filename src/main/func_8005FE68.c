#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { s16 a, b; } H4;
/**
 * Copies the session's two signed position components to the output, shifting each right by two bits.
 * Returns the output pointer.
 */
void *func_8005FE68(void *scaledPosition, void *session) {
    H4 tmp;
    tmp.a = *(s16 *)((s8 *)session + 0xB0) >> 2;
    tmp.b = *(s16 *)((s8 *)session + 0xB2) >> 2;
    *(H4 *)scaledPosition = tmp;
    return scaledPosition;
}

