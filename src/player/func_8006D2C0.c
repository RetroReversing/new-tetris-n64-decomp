#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
/**
 * Writes a four byte value followed by a 16 bit value into the game session record.
 */
void func_8006D2C0(u8 *sessionFields, U4 fourByteValue, s16 shortValue) {
    *(U4 *)sessionFields = fourByteValue;
    *(s16 *)(sessionFields + 4) = shortValue;
}

