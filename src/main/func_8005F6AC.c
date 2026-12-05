#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { char pad[4]; u32 flags; char pad8[8]; u32 state; } UnkTask8005F6AC;
typedef struct { char pad[0x274]; UnkTask8005F6AC *task; } Outer8005F6AC;
extern void osSpTaskYield(void);
void func_8005F6AC(Outer8005F6AC *arg0) {
    if (arg0->task->state == 1) {
        arg0->task->flags |= 0x10;
        osSpTaskYield();
    }
}

