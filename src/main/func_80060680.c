#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Writes the two coordinates of a piece offset after applying one of four quarter-turn orientations.
 */
void func_80060680(s32 rotation, void *offset, s16 x, s16 y) {
    switch (rotation) {
        case 0:
            *(s16 *)((s8 *)offset + 0) = x;
            *(s16 *)((s8 *)offset + 2) = y;
            break;
        case 1:
            *(s16 *)((s8 *)offset + 0) = (s16) -y;
            *(s16 *)((s8 *)offset + 2) = x;
            return;
        case 2:
            *(s16 *)((s8 *)offset + 0) = (s16) -x;
            *(s16 *)((s8 *)offset + 2) = (s16) -y;
            return;
        case 3:
            *(s16 *)((s8 *)offset + 0) = y;
            *(s16 *)((s8 *)offset + 2) = (s16) -x;
            return;
    }
}

