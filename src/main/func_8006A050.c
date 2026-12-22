#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s32 x, y, z; } V3i_6A050;
typedef struct { s16 x, y; } P2_6A050;
typedef struct { s16 x, y, z; } P3_6A050;
typedef struct { u8 kind; u8 left; u8 id; u8 pad3; u8 anim[14]; } Square_6A050;
typedef struct { u8 pad0[3]; u8 count; Square_6A050 sq[0x2C]; } Squares_6A050;
typedef struct { u8 pad0[0x28]; u8 f28[0x20]; s16 f48; s16 f4A; } Cube_6A050;
typedef struct { u8 pad0[3]; u8 square; u8 pad4[5]; s8 x; s8 y; u8 padB; Cube_6A050 *cube; } Block_6A050;
typedef struct { s32 f0; Block_6A050 *b[200]; } Board_6A050;
typedef struct { u16 f0; u16 f2; } Tick_6A050;

void func_8006E64C(s32, s32);
void func_80070860(void *, void *, int);
void func_80071100(s16 *, s16 *);
void func_80083560(u8 *, void *);
void *func_8008A5C8(s32, s32, u8);
void func_8006B050(void *, P2_6A050, u8);
void func_8006D450(void *, void *);
extern V3i_6A050 D_800CFFE4;
extern V3i_6A050 D_800CFFF0;
extern s32 D_800D3A90;
extern Squares_6A050 *D_8011FBA0;
extern Board_6A050 *D_8011FBD0;
extern Tick_6A050 *D_8011FC10;
extern s32 D_801235B0;

void *func_8006A050(s32 arg0, s32 arg1, u8 arg2) {
    register Square_6A050 *p;
    V3i_6A050 sp78;
    register s32 i;
    P2_6A050 sp70;
    P3_6A050 sp68;
    register s32 col;
    register s32 row;
    register u8 id;
    register Block_6A050 *block;
    register Block_6A050 *first;
    register Block_6A050 **pp;
    s32 sp4C;
    s32 sp48;
    s32 sp44;
    s32 sp40;

    p = D_8011FBA0->sq;
    for (i = 0; p->kind != 0 && i < 0x2C; p++, i++) {
    }
    if (i == 0x2C) {
        func_80083560("Multisquares:", "Out of multisquares");
    }
    p->kind = arg2;
    switch (arg2) {
    case 2:
        sp78 = D_800CFFF0;
        break;
    case 1:
        sp78 = D_800CFFE4;
        break;
    }
    sp68.x = (arg0 << 8) - 0x80; sp68.y = (arg1 << 8) - 0x80;
    sp68.z = 0;
    func_80071100((s16 *) &sp70, (s16 *) &sp68);
    func_8006B050(p->anim, sp70, D_8011FC10->f2 >> 8);
    id = p->id;
    for (row = arg1; row < arg1 + 4; row++) {
        for (col = arg0; col < arg0 + 4; col++) {
            block = D_8011FBD0->b[col + row * 10];
            block->square = id;
            block->cube->f4A = (0xFF - block->cube->f48) / 16;
            func_80070860(block->cube->f28, &sp78, 0x10);
        }
    }
    pp = &D_8011FBD0->b[arg0 + arg1 * 10];
    first = *pp;
    for (sp48 = 4; sp48 > 0; sp48--) {
        for (sp4C = 4; sp4C > 0; sp4C--) {
            func_8006D450(first, *pp);
            sp44 = (*pp)->x;
            sp40 = (*pp)->y;
            func_8006E64C(sp44, sp40);
            pp++;
        }
        pp += 6;
    }
    p->left = 0x10;
    D_8011FBA0->count++;
    if (arg2 == 1) {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3A90, 3);
    } else if (arg2 == 2) {
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3A90, 3);
        func_8008A5C8((s32) &D_801235B0, (s32) &D_800D3A90, 4);
    }
    return p;
}

