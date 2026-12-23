#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 reportGameError();

typedef struct S_Ids {
    u8 *unk00;
    u32 unk04;
    u32 unk08;
} S_Ids;

/**
 * Finds the next unused ID in a circular ID pool, reports exhaustion, advances the saved cursor, and
 * returns the selected ID.
 */
u32 func_80050714(S_Ids *idPool) {
    register u8 *candidate;
    register u32 unused;
    register u32 id;

    id = idPool->unk08;
    candidate = idPool->unk00 + id;
    while (*candidate != 0) {
        id++;
        candidate++;
        if (idPool->unk04 == id) {
            candidate = idPool->unk00;
            id = 0;
        }
        if (idPool->unk08 == id) {
            reportGameError("Ids:", "out of IDs");
        }
    }
    idPool->unk08 = (id + 1) % idPool->unk04;
    return id;
}

