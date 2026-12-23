#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 e[8]; u8 pad[2]; u8 a; u8 b; u32 c; u32 d; u16 f; u16 g; } Rec;
typedef struct { u8 pad[0xF0C]; Rec m0[5]; Rec m2[5]; Rec m1[5]; } Board;
typedef struct {
    u8 name[9];
    u8 a;
    u8 b;
    u32 c[5];
    u32 d[5];
    u32 l[5];
    u32 c2[5];
    u32 d2[5];
    u32 l2[5];
    u32 c1[5];
    u32 d1[5];
    u32 l1[5];
    u16 time;
    u16 lines;
    u32 total;
    u32 x;
    u32 y;
    u8 padD0[4];
    u8 state;
} Player;
typedef struct {
    u8 kind;
    u8 done[7];
    u32 time[4];
    u32 lines[4];
    u32 part[4];
    u32 add;
} Result;

u8 getWonderRankFromRate(Player *arg0);
void loadWonderViewerBackdropAssets(Player *arg0, Board *arg1, u32 arg2);
void updateWonderBackdropDisplay(Board *arg0);
extern u8 gControllerStatusByte;
extern Board *wonderBackdropState;

/**
 * Adds a Wonder stage result to the player's totals and, when it qualifies, inserts the player's
 * record into the matching leaderboard. Completed stages also refresh the Wonder backdrop display.
 */
void func_8007875C(Player *arg0, Result *arg1, u8 arg2) {
    u8 sp3F;
    u8 sp3E;
    s32 sp38;
    s32 sp34;
    s32 sp30;
    Rec *sp2C;
    Rec *sp28;

    sp3F = arg1->kind;
    sp3E = getWonderRankFromRate(arg0);
    arg0->time += arg1->time[arg2];
    arg0->lines += arg1->lines[arg2];
    if (arg0->time >= 900) {
        arg0->lines /= 3;
        arg0->time /= 3;
    }
    if (arg1->part[arg2] + arg0->x < 0x40000000) {
        arg0->x += arg1->part[arg2];
    } else {
        arg0->x = 0x40000000;
    }
    if ((arg1->lines[arg2] - arg1->part[arg2]) + arg0->y < 0x40000000) {
        arg0->y += arg1->lines[arg2] - arg1->part[arg2];
    } else {
        arg0->y = 0x40000000;
    }
    switch (gControllerStatusByte) {
    case 0:
        for (sp38 = 0; sp38 < 5; sp38++) {
            if (arg0->c[sp38] + arg0->d[sp38] < arg1->lines[arg2]) {
                for (sp34 = 3; sp34 >= sp38; sp34--) {
                    arg0->c[sp34 + 1] = arg0->c[sp34];
                    arg0->d[sp34 + 1] = arg0->d[sp34];
                    arg0->l[sp34 + 1] = arg0->l[sp34];
                }
                arg0->c[sp38] = arg1->part[arg2];
                arg0->d[sp38] = arg1->lines[arg2] - arg1->part[arg2];
                arg0->l[sp38] = arg1->time[arg2];
                break;
            }
        }
        for (sp38 = 0; sp38 < 5; sp38++) {
            if (wonderBackdropState->m0[sp38].c < arg1->lines[arg2]) {
                for (sp34 = 3; sp34 >= sp38; sp34--) {
                    sp2C = &wonderBackdropState->m0[sp34];
                    sp28 = &wonderBackdropState->m0[sp34 + 1];
                    for (sp30 = 0; sp30 < 8; sp30++) {
                        sp28->e[sp30] = sp2C->e[sp30];
                    }
                    sp28->e[sp30] = 0;
                    sp28->a = sp2C->a;
                    sp28->b = sp2C->b;
                    sp28->c = sp2C->c;
                    sp28->d = sp2C->d;
                    sp28->f = sp2C->f;
                    sp28->g = sp2C->g;
                }
                sp2C = &wonderBackdropState->m0[sp38];
                for (sp34 = 0; sp34 < 8; sp34++) {
                    sp2C->e[sp34] = arg0->name[sp34];
                }
                sp2C->e[sp34] = 0;
                sp2C->a = arg0->a;
                sp2C->b = arg0->b;
                sp2C->c = arg1->lines[arg2];
                sp2C->d = arg1->time[arg2];
                sp2C->f = arg0->time;
                sp2C->g = arg0->lines;
                break;
            }
        }
        break;
    case 1:
        if (arg1->time[arg2] >= 179) {
            arg1->time[arg2] = 180;
        }
        if (arg1->time[arg2] >= 180) {
            for (sp38 = 0; sp38 < 5; sp38++) {
                if (arg0->c1[sp38] + arg0->d1[sp38] < arg1->lines[arg2]) {
                    for (sp34 = 3; sp34 >= sp38; sp34--) {
                        arg0->c1[sp34 + 1] = arg0->c1[sp34];
                        arg0->d1[sp34 + 1] = arg0->d1[sp34];
                        arg0->l1[sp34 + 1] = arg0->l1[sp34];
                    }
                    arg0->c1[sp38] = arg1->part[arg2];
                    arg0->d1[sp38] = arg1->lines[arg2] - arg1->part[arg2];
                    arg0->l1[sp38] = arg1->time[arg2];
                    break;
                }
            }
            for (sp38 = 0; sp38 < 5; sp38++) {
                if (wonderBackdropState->m1[sp38].c < arg1->lines[arg2]) {
                    for (sp34 = 3; sp34 >= sp38; sp34--) {
                        sp2C = &wonderBackdropState->m1[sp34];
                        sp28 = &wonderBackdropState->m1[sp34 + 1];
                        for (sp30 = 0; sp30 < 8; sp30++) {
                            sp28->e[sp30] = sp2C->e[sp30];
                        }
                        sp28->e[sp30] = 0;
                        sp28->a = sp2C->a;
                        sp28->b = sp2C->b;
                        sp28->c = sp2C->c;
                        sp28->d = sp2C->d;
                        sp28->f = sp2C->f;
                        sp28->g = sp2C->g;
                    }
                    sp2C = &wonderBackdropState->m1[sp38];
                    for (sp34 = 0; sp34 < 8; sp34++) {
                        sp2C->e[sp34] = arg0->name[sp34];
                    }
                    sp2C->e[sp34] = 0;
                    sp2C->a = arg0->a;
                    sp2C->b = arg0->b;
                    sp2C->c = arg1->lines[arg2];
                    sp2C->d = arg1->time[arg2];
                    sp2C->f = arg0->time;
                    sp2C->g = arg0->lines;
                    break;
                }
            }
        }
        break;
    case 2:
        if (arg1->lines[arg2] >= 150) {
            for (sp38 = 0; sp38 < 5; sp38++) {
                if (arg0->l2[sp38] > arg1->time[arg2] || arg0->l2[sp38] == 0) {
                    for (sp34 = 3; sp34 >= sp38; sp34--) {
                        arg0->c2[sp34 + 1] = arg0->c2[sp34];
                        arg0->d2[sp34 + 1] = arg0->d2[sp34];
                        arg0->l2[sp34 + 1] = arg0->l2[sp34];
                    }
                    arg0->c2[sp38] = arg1->part[arg2];
                    arg0->d2[sp38] = arg1->lines[arg2] - arg1->part[arg2];
                    arg0->l2[sp38] = arg1->time[arg2];
                    break;
                }
            }
            for (sp38 = 0; sp38 < 5; sp38++) {
                if (wonderBackdropState->m2[sp38].d > arg1->time[arg2]) {
                    for (sp34 = 3; sp34 >= sp38; sp34--) {
                        sp2C = &wonderBackdropState->m2[sp34];
                        sp28 = &wonderBackdropState->m2[sp34 + 1];
                        for (sp30 = 0; sp30 < 8; sp30++) {
                            sp28->e[sp30] = sp2C->e[sp30];
                        }
                        sp28->e[sp30] = 0;
                        sp28->a = sp2C->a;
                        sp28->b = sp2C->b;
                        sp28->c = sp2C->c;
                        sp28->d = sp2C->d;
                        sp28->f = sp2C->f;
                        sp28->g = sp2C->g;
                    }
                    sp2C = &wonderBackdropState->m2[sp38];
                    for (sp34 = 0; sp34 < 8; sp34++) {
                        sp2C->e[sp34] = arg0->name[sp34];
                    }
                    sp2C->e[sp34] = 0;
                    sp2C->a = arg0->a;
                    sp2C->b = arg0->b;
                    sp2C->c = arg1->lines[arg2];
                    sp2C->d = arg1->time[arg2];
                    sp2C->f = arg0->time;
                    sp2C->g = arg0->lines;
                    break;
                }
            }
        }
        break;
    }
    if (arg1->done[arg2] == 1) {
        switch (arg0->state & 0xF) {
        case 0xD:
            loadWonderViewerBackdropAssets(arg0, wonderBackdropState, arg1->add);
            updateWonderBackdropDisplay(wonderBackdropState);
            break;
        case 0xC:
            if (arg0->total + arg1->add < 0x100000) {
                arg0->total += arg1->add;
            } else {
                arg0->total = 0x100000;
            }
            updateWonderBackdropDisplay(wonderBackdropState);
            break;
        default:
            updateWonderBackdropDisplay(wonderBackdropState);
            break;
        }
    }
}

