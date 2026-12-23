#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 D_800D0260;
extern void *gCurrentFallingPiece;
typedef struct { unsigned char pad_0[10]; unsigned char field_A; unsigned char pad_B[4]; signed char field_F; signed char field_10; signed char field_11; signed char field_12; unsigned char pad_13[17]; int field_24; } Rec80066C10;
/**
 * Transforms one local cell coordinate of the falling piece into board coordinates. It applies the
 * piece’s rotation basis and origin, then writes the resulting row and column.
 */
void func_80066C10(u8 cellIndex, s8 *boardPosition)
{
    register Rec80066C10 *piece = (Rec80066C10 *)gCurrentFallingPiece;
    register s32 relativeRow;
    register s32 relativeColumn;
    register s32 rotationCosine;
    register s32 rotationSine;
    register s8 *cellCoordinates;

    rotationCosine = *(s32 *)((s8 *)&D_800D0260 + piece->field_A * 8);
    rotationSine = *(s32 *)((s8 *)&D_800D0260 + piece->field_A * 8 + 4);
    cellCoordinates = (s8 *)(piece->field_24 + (cellIndex * 2));
    relativeRow = cellCoordinates[1] - piece->field_F;
    relativeColumn = cellCoordinates[2] - piece->field_10;
    cellCoordinates = cellCoordinates + 1;
    boardPosition[0] = (s8)(relativeRow * rotationSine - relativeColumn * rotationCosine + piece->field_11);
    boardPosition[1] = (s8)(relativeRow * rotationCosine + relativeColumn * rotationSine + piece->field_12);
}

