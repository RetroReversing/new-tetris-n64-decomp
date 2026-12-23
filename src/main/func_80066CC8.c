#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
void applyBoardPiecePattern(void *);
extern u8 *gCurrentFallingPiece;

void func_80066CC8(void) {
    register u8 *__base_D_8011FB70;
    struct {
        u8 *ptr;
        u8 count;
        u8 type;
    } sp24;

    __base_D_8011FB70 = gCurrentFallingPiece;
    sp24.count = __base_D_8011FB70[0x13];
    sp24.type = 4;
    sp24.ptr = __base_D_8011FB70 + 0x15;
    applyBoardPiecePattern(&sp24);
}

