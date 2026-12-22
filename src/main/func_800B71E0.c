#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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
void func_800BFD40(void);
u32 osGetCount(void);
s32 osRecvMesg(void *, void **, s32);
s32 osSendMesg(void *, void *, s32);
extern u64 __osCurrentTime;
extern u32 __osBaseCounter;
extern u32 D_8012F5AC;

void func_800B71E0(void *arg0) {
    static u16 D_8012F430;
    ViContext *vc;
    DevMgr *dm;
    IoMesg *mb;
    s32 first;
    u32 count;

    mb = NULL;
    first = 0;
    vc = func_800BFD30();
    D_8012F430 = vc->retraceCount;
    if (D_8012F430 == 0) {
        D_8012F430 = 1;
    }
    dm = (DevMgr *) arg0;
    while (1) {
        osRecvMesg(dm->evtQueue, (void **) &mb, 1);
        switch (mb->hdr.type) {
        case 13:
            func_800BFD40();
            D_8012F430--;
            if (D_8012F430 == 0) {
                vc = func_800BFD30();
                if (vc->msgq != NULL) {
                    osSendMesg(vc->msgq, vc->msg, 0);
                }
                D_8012F430 = vc->retraceCount;
            }
            D_8012F5AC++;
            if (first) {
                count = osGetCount();
                __osCurrentTime = count;
                first = 0;
            }
            count = __osBaseCounter;
            __osBaseCounter = osGetCount();
            count = __osBaseCounter - count;
            __osCurrentTime = __osCurrentTime + count;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}

