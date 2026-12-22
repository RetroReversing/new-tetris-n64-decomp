#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s64 osGetTime(void);
s32 osSendMesg(s32, s32, s32);
s32 osViSwapBuffer(s32);
extern u8 D_800D0190;
extern s32 D_800D0194;
typedef struct { s32 next; s32 state; s32 flags; s32 fb; s32 type; char pad[0x3C]; s32 msgQ; s32 msg; s64 startTime; s64 totalTime; } Task_F3F0;

s32 func_8005F3F0(s32 arg0, u8 *arg1) {
    s32 sp1C;

    if ((((Task_F3F0 *)arg1)->state & 3) == 0) {
        ((Task_F3F0 *)arg1)->totalTime += osGetTime() - ((Task_F3F0 *)arg1)->startTime;
        sp1C = osSendMesg(((Task_F3F0 *)arg1)->msgQ, ((Task_F3F0 *)arg1)->msg, 1);
        if (((Task_F3F0 *)arg1)->type == 1) {
            D_800D0190++;
            if ((((Task_F3F0 *)arg1)->flags & 0x40) && (((Task_F3F0 *)arg1)->flags & 0x20)) {
                if (D_800D0194 != 0) {
                    D_800D0194 = 0;
                }
                osViSwapBuffer(((Task_F3F0 *)arg1)->fb);
            }
        }
        return 1;
    }
    return 0;
}

