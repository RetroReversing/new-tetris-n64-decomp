#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct ViContext {
    u16 state;
    u16 retraceCount;
    void *framep;
    void *modep;
    u32 control;
    void *msgq;
    void *msg;
} ViContext;
typedef struct DevMgr {
    s32 active;
    void *thread;
    void *cmdQueue;
    void *evtQueue;
} DevMgr;
typedef struct IoMesgHdr {
    u16 type;
    u8 pri;
    u8 status;
    void *retQueue;
} IoMesgHdr;
typedef struct IoMesg {
    IoMesgHdr hdr;
} IoMesg;

ViContext *func_800BFD30(void);
void __osTimerInterrupt(void);
void applyVideoInterfaceMode(void);
u32 osGetCount(void);
s32 osRecvMesg(void *, void **, s32);
s32 osSendMesg(void *, void *, s32);
extern u64 __osCurrentTime;
extern u32 __osBaseCounter;
extern u32 D_8012F5AC;

/**
 * Runs the video interface manager loop, handling retrace and timer messages. Retrace events apply the
 * video mode, notify waiting clients, and update the OS time counters.
 */
void func_800B71E0(void *deviceManager) {
    static u16 D_8012F430;
    ViContext *viContext;
    DevMgr *manager;
    IoMesg *message;
    s32 hasInitialCount;
    u32 counter;

    message = NULL;
    hasInitialCount = 0;
    viContext = func_800BFD30();
    D_8012F430 = viContext->retraceCount;
    if (D_8012F430 == 0) {
        D_8012F430 = 1;
    }
    manager = (DevMgr *) deviceManager;
    while (1) {
        osRecvMesg(manager->evtQueue, (void **) &message, 1);
        switch (message->hdr.type) {
        case 13:
            applyVideoInterfaceMode();
            D_8012F430--;
            if (D_8012F430 == 0) {
                viContext = func_800BFD30();
                if (viContext->msgq != NULL) {
                    osSendMesg(viContext->msgq, viContext->msg, 0);
                }
                D_8012F430 = viContext->retraceCount;
            }
            D_8012F5AC++;
            if (hasInitialCount) {
                counter = osGetCount();
                __osCurrentTime = counter;
                hasInitialCount = 0;
            }
            counter = __osBaseCounter;
            __osBaseCounter = osGetCount();
            counter = __osBaseCounter - counter;
            __osCurrentTime = __osCurrentTime + counter;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}

