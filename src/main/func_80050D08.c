#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 getPlayerRecordIndexById(void *, s32);
u32 getRecordFlags(s32);
extern s32 D_8011EB2C[];

/**
 * Scans a player's records and returns the greatest combined flag value among entries selected by
 * getPlayerRecordIndexById. Returns zero when no entry qualifies.
 */
u32 func_80050D08(void *playerRecord) {
    register u32 highestRecordFlags;
    register s32 recordIndex;
    register u32 recordFlags;

    highestRecordFlags = 0;
    recordIndex = 0;
    if (recordIndex < (s32) (*(u8 *)((s8 *)playerRecord + 5))) {
        do {
            if (getPlayerRecordIndexById(playerRecord, recordIndex) == 0xFF) {
                recordFlags = getRecordFlags(D_8011EB2C[recordIndex] + 0x681C);
                if (highestRecordFlags < recordFlags) {
                    highestRecordFlags = recordFlags;
                }
            }
            recordIndex += 1;
        } while (recordIndex < (s32) (*(u8 *)((s8 *)playerRecord + 5)));
    }
    return highestRecordFlags;
}

