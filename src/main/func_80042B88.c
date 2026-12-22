#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 x; s8 y; u8 rot; u8 op; } Step;
typedef struct { s8 n; Step e[10]; } Path;
typedef struct { u8 m0; u8 flags; u8 limit; u8 m3; u8 m4; Path path; u8 lines[4]; } Ai;
typedef struct { u8 kind; u8 b; u8 c; } Cell;
typedef struct { Cell e[200]; } Board;
typedef struct { s16 score; u8 pad[6]; } Move;
typedef struct { u8 pad0[0xA]; u8 rot; u8 padB[6]; s8 x; s8 y; u8 shape; } Cur;
typedef struct { u8 m0; u8 next; u8 pad[0xA46]; } Player;
typedef struct { u8 pad[0x51F0]; Player p[2]; u8 pad2[4]; u8 who; } Game;
void func_8003E608(u8 *, u8);
void func_8003F760(Path *, u8, s8, u8, u8);
void func_80041DA0(Step *, Step *);
void func_800427B8(u8, Step *);
void func_8003E038(u8, u8);
s32 func_800400FC(Path *, u8);
s32 func_80040500(u8, u8);
void func_80040F9C(u8, u8, s8);
s32 func_800412E0(u8 *);
s32 func_800413C0(u8, u8, u8, u8);
void func_80067DD8(u8);
extern Ai *D_800C5E04;
extern Board *D_800E1F30;
extern s32 *D_800E1F40;
extern u8 D_800E1F53;
extern u8 D_800E1F54;
extern s8 D_800E1F55;
extern Game *D_8011F230;
extern Cur *D_8011FB70;

void func_80042B88(void) {
    register u8 s0;
    register u8 s1;
    register u8 s2;
    register s8 s3;
    register s8 s4;
    register s16 s5;
    register Path *s6;
    register Step *s7;
    u8 sp4F;
    u8 sp4E;
    Step sp48;
    Step sp44;

    sp4E = func_800412E0(&sp4F);
    s0 = sp4E > D_800C5E04->limit;
    if ((s0 == 0) && ((sp4F < 7) || (D_800E1F55 != -1))) {
        s0 = 1;
    }
    D_800E1F53 = sp4F < 4;
    D_800E1F54 = (sp4E > 0x5A) || (D_800E1F53 != 0);
    if (D_800C5E04->flags & 1) {
        s3 = 0;
    } else if (D_800C5E04->flags & 2) {
        s3 = 1;
    } else {
        s3 = 2;
    }
    s4 = 0;
    if (s0 != 0) {
        s3 = 0;
    }
    sp4F = 0;
    sp4E = D_8011FB70->shape;
    s2 = D_8011F230->p[D_8011F230->who].next;
    s1 = 0;
    func_8003E038(0, D_800E1F53);
    func_80067DD8(s2);
    func_8003E038(1, D_800E1F53);
    func_80067DD8(sp4E);
    if ((D_800C5E04->flags & 8) && (s0 == 0)) {
        s1 = func_80040500(0, D_800E1F53);
        s5 = 0;
        if (s1 != 0) {
            func_800427B8(s4, &sp44);
            s5 = ((Move *) *D_800E1F40)[s4].score;
        }
        if ((s5 != 0x7FFF) && (sp4E != s2)) {
            func_80067DD8(s2);
            if (func_80040500(1, D_800E1F53) != 0) {
                if (s5 < ((Move *) *D_800E1F40)[s4].score) {
                    func_800427B8(s4, &sp44);
                    sp4F = 1;
                    s1 = 1;
                } else {
                    func_80067DD8(sp4E);
                }
            } else {
                func_80067DD8(sp4E);
            }
        }
    }
    if ((s0 != 0) || (s1 == 0)) {
        func_80040F9C(s0, 0, D_800E1F55);
        func_800427B8(s3, &sp48);
        s5 = ((Move *) *D_800E1F40)[s3].score;
        if (sp4E != s2) {
            func_80067DD8(s2);
            func_80040F9C(s0, 1, D_800E1F55);
            if (s5 < ((Move *) *D_800E1F40)[s3].score) {
                func_800427B8(s3, &sp48);
                sp4F = 1;
            } else {
                func_80067DD8(sp4E);
            }
        }
    }
    s6 = &D_800C5E04->path;
    func_8003F760(s6, 0, -1, 4, 6);
    s6->n = 1;
    s6->e[1].op = 0;
    s7 = &s6->e[1];
    if (s1 != 0) {
        func_80041DA0(s7, &sp44);
    } else {
        func_80041DA0(s7, &sp48);
    }
    if (D_800C5E04->flags & 8) {
        func_800413C0(s7->x, s7->y, s7->rot, 8);
        for (s4 = 0; s4 < 20; s4++) {
            for (s3 = 0; s3 < 10; s3++) {
                if (D_800E1F30->e[s3 + s4 * 10].kind == 7) {
                    break;
                }
            }
            if (s3 == 10) {
                func_8003E608(D_800C5E04->lines, s4);
            }
        }
        func_800413C0(s7->x, s7->y, s7->rot, 7);
    }
    s3 = D_8011FB70->x;
    s4 = D_8011FB70->y;
    s5 = D_8011FB70->rot;
    func_800400FC(s6, D_800E1F53);
    D_8011FB70->x = s3;
    D_8011FB70->y = s4;
    D_8011FB70->rot = s5;
    if (sp4F != 0) {
        func_80067DD8(sp4E);
        s6->n++;
        s6->e[s6->n].op = 5;
        s6->e[s6->n].x = sp4E;
    }
}

