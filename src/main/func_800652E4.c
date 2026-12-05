#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { char b[4]; } U4;
typedef struct { char pad[8]; u16 a; U4 b; U4 c; } Outer;
void func_800652E4(Outer *arg0, Outer *arg1) {
    arg0->a = arg1->a;
    arg0->b = arg1->b;
    arg0->c = arg1->c;
}

