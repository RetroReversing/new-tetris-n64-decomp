#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct { u8 e[8]; u8 pad[2]; u8 a; u8 b; s32 c; s32 d; u16 f; u16 g; } Rec;
typedef struct { u8 pad[0x1074]; Rec t[7][10]; Rec cur[20]; } Board;
u32 getRemainingWonderAssetBytes(s32);
M2C_UNK func_800795D8(s32, Rec *, u32, M2C_UNK);
s8 findMatchingWonderPiece(s32, Board *);
M2C_UNK insertResourceByPriority(s32, Board *, u32, M2C_UNK);
M2C_UNK updateWonderBackdropProgress(s32, s32);
s32 getWonderAssetLoadProgress(s32);
extern s8 gWonderViewerAssets;
extern s32 wonderBackdropState;
extern u32 D_8011FCF4;
extern s32 D_8011FCF8;
extern s32 D_8011FCFC;

/**
 * Loads Wonder Viewer backdrop data as the available asset budget permits. It updates loading
 * progress, reuses matching pieces when possible, and organizes current pieces into the next backdrop
 * record.
 */
void func_800798F0(s32 arg0, Board *arg1, u32 arg2) {
    s32 sp9C;
    s32 sp98;
    u32 sp94;
    u32 sp90;
    s8 sp8F;
    s8 sp78[20];
    s32 sp28[20];

    D_8011FCFC = (s32) gWonderViewerAssets;
    D_8011FCF8 = 1;
    if (gWonderViewerAssets < 7) {
loop_1:
        D_8011FCF4 = getRemainingWonderAssetBytes(D_8011FCFC);
        if (arg2 >= (u32) D_8011FCF4) {
            arg2 -= D_8011FCF4;
            updateWonderBackdropProgress(wonderBackdropState, getWonderAssetLoadProgress(wonderBackdropState) + D_8011FCF4);
            sp8F = findMatchingWonderPiece(arg0, arg1);
            if (sp8F == -1) {
                insertResourceByPriority(arg0, arg1, D_8011FCF4, 0);
            } else {
                func_800795D8(arg0, &arg1->cur[sp8F], D_8011FCF4, 0);
            }
            for (sp9C = 0; sp9C < 0x14; sp9C++) {
                sp78[sp9C] = -1;
                sp28[sp9C] = arg1->cur[sp9C].c;
            }
            for (sp9C = 0; sp9C < 0x14; sp9C++) {
                sp94 = 0;
                for (sp98 = 0; sp98 < 0x14; sp98++) {
                    if (sp94 < (u32) sp28[sp98]) {
                        sp94 = (u32) sp28[sp98];
                        sp78[sp9C] = (s8) sp98;
                    }
                }
                sp28[sp78[sp9C]] = 0;
            }
            for (sp9C = 0; sp9C < 0xA; sp9C++) {
                for (sp90 = 0; sp90 < 8U; sp90++) {
                    arg1->t[D_8011FCFC][sp9C].e[sp90] = arg1->cur[sp78[sp9C]].e[sp90];
                }
                arg1->t[D_8011FCFC][sp9C].a = arg1->cur[sp78[sp9C]].a;
                arg1->t[D_8011FCFC][sp9C].b = arg1->cur[sp78[sp9C]].b;
                arg1->t[D_8011FCFC][sp9C].c = arg1->cur[sp78[sp9C]].c;
                arg1->t[D_8011FCFC][sp9C].d = arg1->cur[sp78[sp9C]].d;
                arg1->t[D_8011FCFC][sp9C].f = arg1->cur[sp78[sp9C]].f;
                arg1->t[D_8011FCFC][sp9C].g = arg1->cur[sp78[sp9C]].g;
            }
            for (sp9C = 0; sp9C < 0x14; sp9C++) {
                for (sp90 = 0; sp90 < 8U; sp90++) {
                    arg1->cur[sp9C].e[sp90] = 0;
                }
                arg1->cur[sp9C].a = 0;
                arg1->cur[sp9C].b = 0;
                arg1->cur[sp9C].c = 0;
                arg1->cur[sp9C].d = 0;
                arg1->cur[sp9C].f = 0;
                arg1->cur[sp9C].g = 0;
            }
            D_8011FCFC = D_8011FCFC + 1;
            if (D_8011FCFC >= 7) {

            } else {
                goto block_27;
            }
        } else {
            updateWonderBackdropProgress(wonderBackdropState, getWonderAssetLoadProgress(wonderBackdropState) + arg2);
            sp8F = findMatchingWonderPiece(arg0, arg1);
            if (sp8F == -1) {
                insertResourceByPriority(arg0, arg1, arg2, 0);
            } else {
                func_800795D8(arg0, &arg1->cur[sp8F], arg2, 0);
            }
            D_8011FCF8 = 0;
            arg2 = 0U;
block_27:
            if (D_8011FCF8 == 1) {
                goto loop_1;
            }
        }
    }
    updateWonderBackdropProgress(wonderBackdropState, getWonderAssetLoadProgress(wonderBackdropState) + arg2);
}
