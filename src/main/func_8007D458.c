#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern f32 D_800DDFC8;
extern f64 D_800DDFD0;
extern f64 D_800DDFD8;

/**
 * Initializes the backdrop rows attached to a scene object. It assigns each row an index and advances
 * its position by the configured spacing and scale.
 */
void func_8007D458(void *sceneObject) {
    s32 rowIndex;
    f32 rowPosition;
    u8 *rowData;
    *(s32 *)((s8 *)sceneObject + 0x118) = 1;
    rowData = *(u8 **)((s8 *)sceneObject + 0xC4);
    rowPosition = D_800DDFC8;
    rowIndex = 0;
    if (*(s32 *)((s8 *)sceneObject + 0xC0) > 0) {
        __repair_rows: {
            *(s32 *)((s8 *)rowData + 0x1C) = rowIndex;
            *(f32 *)rowData = (f32)((f64)rowPosition + D_800DDFD0);
            rowIndex++, rowData += 0x28;
            rowPosition = (f32)((f64)rowPosition * D_800DDFD8);
        }
if (rowIndex < *(s32 *)((s8 *)sceneObject + 0xC0)) goto __repair_rows;
    }
}

