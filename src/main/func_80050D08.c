#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 findPlayerRecordIndex(void *, s32);
u32 getRecordFlags(s32);
extern s32 D_8011EB2C[];

/**
 * Scans a player's records and returns the greatest combined flag value among entries selected by
 * findPlayerRecordIndex. Returns zero when no entry qualifies.
 */
u32 func_80050D08(void *playerRecord) {
    register u32 highestRecordFlags;
    register s32 recordIndex;
    register u32 recordFlags;

    highestRecordFlags = 0;
    recordIndex = 0;
    if (recordIndex < (s32) (*(u8 *)((s8 *)playerRecord + 5))) {
        do {
            if (findPlayerRecordIndex(playerRecord, recordIndex) == 0xFF) {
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

