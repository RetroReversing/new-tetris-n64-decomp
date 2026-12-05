#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_8011EB2C[];
extern u8 D_8011EF20;
extern char D_800DCAC0[];
extern char D_800DCAD0[];

typedef struct GameState {
    u8 pad[0xE4E8];
    u32 count_or_limit;
    u8 type;
    u8 pad2[3];
    u32 limit2;
} GameState;

s32 func_8004A5A0(s32, s32, s32);
s32 func_8005282C(void *);

s32 func_800511EC(GameState *arg0) {
    register u32 i;
    register u8 count;

    switch (arg0->type) {
    case 0:
        return 0;
    case 1:
        if (arg0->count_or_limit >= arg0->limit2) {
            arg0->count_or_limit = arg0->limit2;
            return 1;
        }
        return 0;
    case 2:
        count = D_8011EF20;
        for (i = 0; i < count; i++) {
            if ((u32)func_8005282C(D_8011EB2C[i] + 0x681C) < *(u32 *)(D_8011EB2C[i] + 0x6834)) {
                continue;
            }
            return 1;
        }
        return 0;
    default:
        return func_8004A5A0((s32)D_800DCAC0, (s32)D_800DCAD0, 0x195);
    }
}

