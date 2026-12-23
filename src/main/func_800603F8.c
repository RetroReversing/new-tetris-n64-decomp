#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void buildMultisquareTrail(s16 *);
void updateTrailGeometryState(void);
void setActiveTrailPieceCount(u16);
void setActiveTrailDimensions(s16, s16);
void setTrailSegmentBounds(s16, s16);
extern u8 *D_8011EF10;
extern u8 D_8011EF21;
extern u8 *gPieceTransformMatrix;

/**
 * Sets up the Wonder player trail geometry and updates the player's horizontal position from the
 * active player index.
 */
void func_800603F8(s32 arg0) {
    u16 unused;
    u16 sp3C;
    u16 sp3A;
    u8 sp39;
    u8 sp38;
    s16 sp28[8];

    setActiveTrailPieceCount(0x800);
    setActiveTrailDimensions(0x500, 0xA00);
    setTrailSegmentBounds(*(s16 *)(gPieceTransformMatrix + 0xB0), *(s16 *)(gPieceTransformMatrix + 0xB2));
    updateTrailGeometryState();
    sp28[0] = 0x100;
    sp28[1] = -0x500;
    sp28[2] = 0x480;
    sp28[3] = -0x500;
    sp28[4] = 0x800;
    sp28[5] = -0x500;
    sp28[6] = 0x800;
    sp28[7] = -0x500;
    sp38 = 0xC0;
    sp39 = 0xFF;
    sp3A = 0x80;
    sp3C = 0xD8;
    buildMultisquareTrail(sp28);
    switch (D_8011EF21) {
    case 0:
        *(s16 *)(D_8011EF10 + 0x14) = 0x27;
        *(s16 *)(D_8011EF10 + 0x16) = 0xF8;
        break;
    case 1:
        *(s16 *)(D_8011EF10 + 0x14) = 0x7B;
        *(s16 *)(D_8011EF10 + 0x16) = 0xF8;
        break;
    case 2:
        *(s16 *)(D_8011EF10 + 0x14) = 0xCF;
        *(s16 *)(D_8011EF10 + 0x16) = 0xF8;
        break;
    case 3:
        *(s16 *)(D_8011EF10 + 0x14) = 0x124;
        *(s16 *)(D_8011EF10 + 0x16) = 0xF8;
        break;
    }
}

