#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Delta;
typedef struct { f32 m[4][4]; } Matrix;
typedef struct { Matrix m[4]; } NodeMatrices;
typedef struct { u16 flags; char pad2[0xA]; NodeMatrices *mtx; char pad10[0x30]; } Node;
typedef struct { char pad0[0x10]; s32 count; char pad14[0x14]; Node *nodes; } Model;
typedef struct { char pad0[8]; Model *model; } Object;

void func_800A5F00(Object *arg0, Delta *d) {
    s32 i;
    s32 n;
    Node *node;
    Matrix *m;
    node = arg0->model->nodes;
    n = arg0->model->count;
    for (i = 0; i < n; i++) {
        if (node->flags & 2) {
            m = &node->mtx->m[3];
            m->m[3][0] += d->x;
            m->m[3][1] += d->y;
            m->m[3][2] += d->z;
            m = &node->mtx->m[2];
            m->m[3][0] += d->x * 16.0f;
            m->m[3][1] += d->y * 16.0f;
            m->m[3][2] += d->z * 16.0f;
        }
        node++;
    }
}

