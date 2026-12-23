#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s64 osGetTime(void);
s32 osSendMesg(s32, s32, s32);
s32 osViSwapBuffer(s32);
extern u8 D_800D0190;
extern s32 D_800D0194;
typedef struct { s32 next; s32 state; s32 flags; s32 fb; s32 type; char pad[0x3C]; s32 msgQ; s32 msg; s64 startTime; s64 totalTime; } Task_F3F0;

/**
 * Completes a graphics task when its state permits completion. It records elapsed time, posts the task
 * message, and performs a requested video buffer swap.
 */
s32 func_8005F3F0(s32 taskId, u8 *task) {
    s32 sp1C;

    if ((((Task_F3F0 *)task)->state & 3) == 0) {
        ((Task_F3F0 *)task)->totalTime += osGetTime() - ((Task_F3F0 *)task)->startTime;
        sp1C = osSendMesg(((Task_F3F0 *)task)->msgQ, ((Task_F3F0 *)task)->msg, 1);
        if (((Task_F3F0 *)task)->type == 1) {
            D_800D0190++;
            if ((((Task_F3F0 *)task)->flags & 0x40) && (((Task_F3F0 *)task)->flags & 0x20)) {
                if (D_800D0194 != 0) {
                    D_800D0194 = 0;
                }
                osViSwapBuffer(((Task_F3F0 *)task)->fb);
            }
        }
        return 1;
    }
    return 0;
}

