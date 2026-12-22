#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 state; u64 p; u64 q; } Slot_9758;
typedef struct Obj_9758 { s32 id; u8 idx1; u8 idx2; Slot_9758 a[2]; u8 idx3; u8 idx4; Slot_9758 b[2]; u8 c70; u8 c71; u8 c72; struct Obj_9758 *next; } Obj_9758;
void *func_8007E03C(s32);
extern Obj_9758 *D_800D7AF0;
extern Obj_9758 *D_800D7AF4;
Obj_9758 *func_800A939C(s32 arg0, u8 arg1, u8 arg2, u8 arg3) {
    Obj_9758 *o;
    s32 i;

    o = func_8007E03C(sizeof(Obj_9758));
    o->id = arg0;
    for (i = 0; i < 2; i++) {
        o->a[i].state = 0;
        o->a[i].p = 0;
        o->a[i].q = 0;
        o->b[i].state = 0;
        o->b[i].p = 0;
        o->b[i].q = 0;
    }
    o->idx1 = 0;
    o->idx2 = 0;
    o->idx3 = 0;
    o->idx4 = 0;
    o->c70 = arg1;
    o->c71 = arg2;
    o->c72 = arg3;
    if (D_800D7AF0 == NULL) {
        D_800D7AF0 = o;
        D_800D7AF4 = o;
    } else {
        D_800D7AF4->next = o;
        D_800D7AF4 = o;
    }
    D_800D7AF4->next = NULL;
    return o;
}

