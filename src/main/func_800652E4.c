#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { char pad[8]; u16 a; U4 b; U4 c; } Outer;
/**
 * Copies the player record header fields from the source record to the destination record.
 */
void func_800652E4(Outer *destination, Outer *source) {
    destination->a = source->a;
    destination->b = source->b;
    destination->c = source->c;
}

