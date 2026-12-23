#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 completeGraphicsTask(void *, void *);
s32 submitRspTaskAndDisplayList(void *, s32, s32);
s32 processPendingInputQueue(void *, s32 *, s32 *, s32);
s64 osGetTime(void);
s32 osSpTaskYielded(void *);

typedef struct {
    void *m0;
    s32 m4;
    s32 m8;
    char padC[0x4C];
    s64 m58;
    s64 m60;
} Rec_func_8005F118_task;

typedef struct {
    char pad0[0x268];
    void *m268;
    char pad1[0x4];
    void *m270;
    void *m274;
    s32 m278;
} Rec_func_8005F118_arg0;

/**
 * Handles a completed or yielded graphics task, requeues yielded tasks when needed, and processes
 * pending input events. It forwards changed input coordinates to the scheduler's input handler.
 */
void func_8005F118(void *scheduler) {
    Rec_func_8005F118_task *task;
    s32 inputX;
    s32 inputY;
    s32 queueState;

    inputX = 0;
    inputY = 0;
    task = ((Rec_func_8005F118_arg0 *)scheduler)->m274;
    ((Rec_func_8005F118_arg0 *)scheduler)->m274 = NULL;
    if ((task->m4 & 0x10) && (osSpTaskYielded((u8 *)task + 0x10) != 0)) {
        task->m4 |= 0x20;
        task->m60 += osGetTime() - task->m58;
        if ((task->m8 & 7) == 3) {
            task->m0 = ((Rec_func_8005F118_arg0 *)scheduler)->m268;
            ((Rec_func_8005F118_arg0 *)scheduler)->m268 = task;
            if (((Rec_func_8005F118_arg0 *)scheduler)->m270 == NULL) {
                ((Rec_func_8005F118_arg0 *)scheduler)->m270 = task;
            }
        }
    } else {
        task->m4 &= ~2;
        completeGraphicsTask(scheduler, task);
    }
    queueState = ((((Rec_func_8005F118_arg0 *)scheduler)->m274 == NULL) * 2) | ((((Rec_func_8005F118_arg0 *)scheduler)->m278 == 0));
    if (processPendingInputQueue(scheduler, &inputX, &inputY, queueState) != queueState) {
        submitRspTaskAndDisplayList(scheduler, inputX, inputY);
    }
}

