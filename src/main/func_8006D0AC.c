#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { s16 a, b; } H4;
typedef struct { char b[4]; } U4;
typedef struct { void *ptr; u8 field4; } InStruct;

extern void func_80054ED0(H4 *, void *);

/**
 * Builds the motion target for a piece during a swap animation, adjusting the base position by the
 * piece size.
 */
U4 *func_8006D0AC(U4 *target, InStruct *piece) {
    H4 sp1C;

    func_80054ED0(&sp1C, piece->ptr);
    sp1C.a += (piece->field4 >> 1) << 8;
    sp1C.b -= 0x100;
    *(H4 *)target = sp1C;
    return target;
}

