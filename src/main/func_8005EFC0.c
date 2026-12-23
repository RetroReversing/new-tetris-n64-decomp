#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 appendControllerCommand(void *, s32);
s32 submitRspTaskAndDisplayList(void *, s32, s32);
s32 yieldActiveSpTask(void *);
s32 processPendingInputQueue(void *, s32 *, s32 *, s32);
s32 osRecvMesg(void *, s32 *, s32);
s32 osSendMesg(s32, void *, s32);

typedef struct {
    char pad0[0x260];
    void *m260;
    char pad264[0x10];
    s32 m274;
    s32 m278;
    s32 m27C;
    s32 m280;
} Rec_func_8005EFC0_arg0;
typedef struct {
    void *m0;
    s32 m4;
} Rec_func_8005EFC0_sp28;

/**
 * Drains pending controller messages, processes the current input state, and sends completion messages
 * to each waiting thread.
 */
void func_8005EFC0(u8 *arg0) {
    s32 msg;
    void *sp28;
    s32 comp;
    s32 sp20;
    s32 sp1C;

    sp20 = 0;
    sp1C = 0;
    (((Rec_func_8005EFC0_arg0 *) arg0)->m27C) = (s32) ((((Rec_func_8005EFC0_arg0 *) arg0)->m27C) + 1);
    if (osRecvMesg(arg0 + 0x78, &msg, 0) != -1) {
        do {
            appendControllerCommand(arg0, msg);
        } while (osRecvMesg(arg0 + 0x78, &msg, 0) != -1);
    }
    if (((((Rec_func_8005EFC0_arg0 *) arg0)->m280) != 0) && ((((Rec_func_8005EFC0_arg0 *) arg0)->m274) != 0)) {
        yieldActiveSpTask(arg0);
    } else {
        comp = (((((Rec_func_8005EFC0_arg0 *) arg0)->m274) == 0) * 2) | ((((Rec_func_8005EFC0_arg0 *) arg0)->m278) == 0);
        if (processPendingInputQueue(arg0, &sp20, &sp1C, comp) != comp) {
            submitRspTaskAndDisplayList(arg0, sp20, sp1C);
        }
    }
    sp28 = (((Rec_func_8005EFC0_arg0 *) arg0)->m260);
    if (sp28 != NULL) {
        do {
            osSendMesg((((Rec_func_8005EFC0_sp28 *) sp28)->m4), arg0, 0);
        } while ((sp28 = (((Rec_func_8005EFC0_sp28 *) sp28)->m0)) != NULL);
    }
}

