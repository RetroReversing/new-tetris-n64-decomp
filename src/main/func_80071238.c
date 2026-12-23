#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
u32 generateNextPieceSeed(u32);
void initializeLinkCableInputQueue(u8 *);

/**
 * Consumes buffered link-cable input records until the read and write indices match. It replenishes
 * the queue when it becomes empty and advances the circular read index after each record.
 */
void func_80071238(u8 *arg0) {
    register u8 temp_t5;
    register u8 *var_s1;
    register u32 var_s2;
    register u32 temp_hi;
    register s32 temp_s4;

    if (*(u32 *)(arg0 + 4) != *(s32 *)arg0) {
        do {
            *(u32 *)(arg0 + 0xB8) = generateNextPieceSeed(*(u32 *)(arg0 + 0xB8));
            temp_hi = *(u32 *)(arg0 + 0xB8) % *(u16 *)(arg0 + 0x74);
            var_s2 = temp_hi;
            temp_s4 = *(arg0 + temp_hi + 0x76);
            var_s1 = arg0 + temp_hi + 0x76;
            if (var_s2 < 0x3E) {
                do {
                    var_s2 += 1;
                    *var_s1++ = *(var_s1 + 1);
                } while (var_s2 < 0x3E);
            }
            *(u16 *)(arg0 + 0x74) = *(u16 *)(arg0 + 0x74) - 1;
            if (*(u16 *)(arg0 + 0x74) == 0) {
                initializeLinkCableInputQueue(arg0);
            }
            *(s32 *)(arg0 + *(u32 *)(arg0 + 4) * 4 + 8) = temp_s4;
            *(u32 *)(arg0 + 4) = (*(u32 *)(arg0 + 4) + 1) % 25;
        } while (*(u32 *)(arg0 + 4) != *(s32 *)arg0);
    }
}

