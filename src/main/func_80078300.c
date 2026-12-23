#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 wonderRankThresholds[];

typedef union {
    s32 i;
    struct { u8 b0, b1, b2, b3; } bytes;
} U80078424;

typedef struct S_D_80110A00 {
    u8 pad[0xC0];
    u16 unk_C0;
    u16 unk_C2;
} S_D_80110A00;

/**
 * Divides the Wonder score field by elapsed time, then returns the first rank whose threshold exceeds
 * that rate. Returns zero when the time fields are not usable.
 */
u8 func_80078300(S_D_80110A00 *results) {
    U80078424 rankIndex;
    s32 performanceRate;

    if ((results->unk_C0 != 0) && ((results->unk_C0 / 60) != 0)) {
        performanceRate = (s32)((f32)results->unk_C2 / (f32)((f64)(f32)results->unk_C0 / 60.0));
        for (rankIndex.i = 0; rankIndex.i < 30; rankIndex.i++) {
            if (performanceRate < wonderRankThresholds[rankIndex.i]) {
                return rankIndex.bytes.b3;
            }
        }
        return 29;
    }
    return 0;
}

