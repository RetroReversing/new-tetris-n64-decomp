#include "decompdecomp_sync_900c37162cc647dff62b.h"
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

void advanceEffectSourceSlot(void *);
void advanceEffectDestinationSlot(void *);
extern Obj_9758 *activeEffectList;

/**
 * For each effect with pending source data, copies it to the alternate slot, updates slot states, and
 * advances both two-slot indices.
 */
void func_800A9758(void) {
    Obj_9758 *effect;

    for (effect = activeEffectList; effect != NULL; effect = effect->next) {
        if (effect->a[effect->idx1].state == 3) {
            effect->b[effect->idx2].p = effect->a[effect->idx1].p;
            effect->b[effect->idx2].q = effect->a[effect->idx1].q;
            effect->a[effect->idx1].state = 0;
            effect->b[effect->idx2].state = 1;
            advanceEffectSourceSlot(effect);
            advanceEffectDestinationSlot(effect);
        }
    }
}

