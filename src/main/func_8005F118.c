#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8005F3F0(void *, void *);
s32 func_8005F598(void *, s32, s32);
s32 func_8005F6F8(void *, s32 *, s32 *, s32);
s64 osGetTime(void);
s32 osSpTaskYielded(void *);

typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    char padC[0x4C];
    s64 m58;
    s64 m60;
} Rec_func_8005F118_task;

typedef struct {
    char pad0[0x268];
    void *m268;
    char pad1[0x4];
    void *m270;
    void *m274;
    s32 m278;
} Rec_func_8005F118_arg0;

void func_8005F118(void *arg0) {
    Rec_func_8005F118_task *sp2C;
    s32 sp28;
    s32 sp24;
    s32 sp20;

    sp28 = 0;
    sp24 = 0;
    sp2C = ((Rec_func_8005F118_arg0 *)arg0)->m274;
    ((Rec_func_8005F118_arg0 *)arg0)->m274 = NULL;
    if ((sp2C->m4 & 0x10) && (osSpTaskYielded((u8 *)sp2C + 0x10) != 0)) {
        sp2C->m4 |= 0x20;
        sp2C->m60 += osGetTime() - sp2C->m58;
        if ((sp2C->m8 & 7) == 3) {
            sp2C->m0 = ((Rec_func_8005F118_arg0 *)arg0)->m268;
            ((Rec_func_8005F118_arg0 *)arg0)->m268 = sp2C;
            if (((Rec_func_8005F118_arg0 *)arg0)->m270 == NULL) {
                ((Rec_func_8005F118_arg0 *)arg0)->m270 = sp2C;
            }
        }
    } else {
        sp2C->m4 &= ~2;
        func_8005F3F0(arg0, sp2C);
    }
    sp20 = ((((Rec_func_8005F118_arg0 *)arg0)->m274 == NULL) * 2) | ((((Rec_func_8005F118_arg0 *)arg0)->m278 == 0));
    if (func_8005F6F8(arg0, &sp28, &sp24, sp20) != sp20) {
        func_8005F598(arg0, sp28, sp24);
    }
}

