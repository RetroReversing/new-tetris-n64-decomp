#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Removes one candidate from the compact AI placement list by shifting later entries down. Clears the
 * removed candidate's marker, terminates the list, and decrements its count.
 */
void func_8003E2C8(s8 *candidates, u8 candidateIndex) {
    register s32 shiftIndex;
    (candidates + (candidates[candidateIndex + 1] * 3))[9] = 0;
    shiftIndex = candidateIndex & 0xFF;
    if (shiftIndex < 5) {
        do {
            if ((candidates + shiftIndex)[2] == -1) break;
            (candidates + shiftIndex)[1] = (candidates + shiftIndex)[2];
            shiftIndex = (shiftIndex + 1) & 0xFF;
        } while (shiftIndex < 5);
    }
    (candidates + shiftIndex)[1] = -1;
    *(u8 *)candidates -= 1;
}
