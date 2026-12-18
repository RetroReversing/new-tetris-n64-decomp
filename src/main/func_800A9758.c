#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 x;
    s32 y;
} Vec2_9758;

typedef struct {
    u16 state;
    s8 pad2[6];
    s64 p;
    s64 q;
} Elem_9758;

typedef struct Obj_9758 {
    s8 pad0[5];
    u8 idx1;
    s8 pad6[2];
    Elem_9758 a[2];
    u8 idx2;
    s8 pad39[7];
    Elem_9758 b[2];
    s8 pad70[4];
    struct Obj_9758 *next;
} Obj_9758;

void func_800A9878(void *);
void func_800A989C(void *);
extern Obj_9758 *D_800D7AF0;

void func_800A9758(void) {
    Obj_9758 *o;

    for (o = D_800D7AF0; o != NULL; o = o->next) {
        if (o->a[o->idx1].state == 3) {
            o->b[o->idx2].p = o->a[o->idx1].p;
            o->b[o->idx2].q = o->a[o->idx1].q;
            o->a[o->idx1].state = 0;
            o->b[o->idx2].state = 1;
            func_800A9878(o);
            func_800A989C(o);
        }
    }
}

