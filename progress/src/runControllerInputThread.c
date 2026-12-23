extern u8 D_800D0180;

typedef struct Node {
    struct Node *next;
    s32 queue;
} Node;

typedef struct Arg {
    u8 pad0[0x20];
    u8 m20[4];
    u8 pad1[0x1C];
    u8 m40[4];
    u8 pad2[0x21C];
    Node *m260;
} Arg;

void processControllerInputQueue(void *);
void handleYieldedGraphicsTask(void *);
void finishGraphicsTaskAndSubmitNext(void *);
void initializeVideoModeTables(void);
s32 osRecvMesg(void *, s32 *, s32);
s32 osSendMesg(s32, void *, s32);

void zz_c1(s32 *p, s32 a) { p[0]=a;p[1]=a;p[2]=a;p[3]=a;p[4]=a;p[5]=a; }
/**
 * Waits for controller thread messages and dispatches each active task. On video-mode completion, it
 * notifies queued clients and clears the pending flag.
 */
void runControllerInputThread(void *threadData) {
    s32 message;
    Arg *p = threadData;
    Node *node;
    u32 unused = 0x802C6598;

loop:
    osRecvMesg(&p->m40, &message, 1);
    if (D_800D0180 == 0) goto loop;
    switch (message) {
    case 0x29A:
        processControllerInputQueue(p);
        goto loop;
    case 0x29B:
        handleYieldedGraphicsTask(p);
        goto loop;
    case 0x29C:
        finishGraphicsTaskAndSubmitNext(p);
        goto loop;
    case 0x29D:
        initializeVideoModeTables();
        for (node = p->m260; node != NULL; node = node->next) {
            osSendMesg(node->queue, p->m20, 0);
        }
        D_800D0180 = 0;
        goto loop;
    default:
        goto loop;
    }
}
