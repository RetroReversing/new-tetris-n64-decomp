#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
struct R { char pad[9]; struct { u8 m0; char p1[2]; } e[1]; };
/**
 * Finds the first unused AI placement slot, stores its coordinates and marks it active. It also
 * appends the slot index to the placement list so the fallback can be scored.
 */
void func_8003E22C(u8 *placementList, u8 x, u8 y) {
    register u8 slotIndex = 0;
    register u8 *candidate;
    if (slotIndex < 6) {
        do {
            if (((struct R *)placementList)->e[slotIndex].m0 == 0) break;
            slotIndex++;
        } while (slotIndex < 6);
    }
    if (slotIndex < 6) {
        candidate = (u8 *)((s32)placementList + slotIndex * 3);
        candidate[9] = 1;
        candidate[7] = x;
        candidate[8] = y;
        candidate += 7;
        *(placementList + *placementList + 1) = slotIndex;
        (*placementList)++;
    }
}
