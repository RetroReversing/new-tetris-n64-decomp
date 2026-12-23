typedef struct { s32 w[20]; } ViMode;
typedef struct { u8 b[0x2000]; } Stack;
extern Stack D_801096D0;
extern Stack D_801056D0;
extern Stack D_8010BE28;
extern u8 D_80103520[];
extern u8 D_8010BAD0[];
extern u8 D_8010B6D0[];
extern u8 audioManagerThreadStack[];
extern u8 D_801031C0[];
extern u8 D_8038AD00[];
extern s32 gVideoModeSelection;
extern ViMode D_800DA6F0;
extern ViMode D_800DA790;
extern ViMode D_800DA7E0;
void runGameMessageLoop(void *arg0);
void osCreateThread(void *t, s32 id, void (*entry)(void *), void *arg, void *sp, s32 pri);
void osStartThread(void *t);
void osSetThreadPri(void *t, s32 pri);
void osCreatePiManager(s32 pri, void *cmdQ, void *cmdBuf, s32 cmdMsgCnt);
void osCreateViManager(s32 pri);
void cacheSelectedVideoMode(void);
void setVideoModeParameters(ViMode mode);
void clearWonderImageBuffers(s32 arg0, s32 arg1);
void initializeControllerInputThread(void *arg0, void *arg1, s32 arg2, s32 arg3, s32 arg4);
void initializeSecretCheatThread(s32 arg0, void *arg1, s32 arg2, s32 arg3);

extern s8 videoInitComplete;
extern u8 D_80110558[];
extern u8 D_80110458[];
extern u8 D_80103370[];
extern Stack D_801076D0;
void initializeVideoModeTables(void);
s32 func_800B6A90(s32 mask);
void initializeN64Hardware(void);
void osRecvMesg(void *queue, s32 *msg, s32 flag);
void osCreateMesgQueue(void *queue, void *buf, s32 count);
void osSetEventMesg(s32 event, void *queue, s32 msg);
void initializeGameThreads(void *arg0);

void initializeVideoModeAndHalt(void *arg0) {
    s32 sp1C;
    s32 sp18;

    sp1C = 0;
    videoInitComplete = 0;
    osRecvMesg(D_80110558, &sp1C, 1);
    sp18 = func_800B6A90(0x80401);
    videoInitComplete = 1;
    initializeVideoModeTables();
    func_800B6A90(sp18);
    while (1) {
    }
}

void main(void *arg0) {
    initializeN64Hardware();
    osCreateMesgQueue(D_80110558, D_80110458, 0x40);
    osSetEventMesg(0xE, D_80110558, 0x309);
    clearWonderImageBuffers(0x190, 0x12C);
    osCreateThread(D_80103370, 1, initializeGameThreads, arg0, &D_801076D0 + 1, 0xA);
    osStartThread(D_80103370);
}

void initializeGameThreads(void *arg0) {
    osCreateThread(D_80103520, 0x32, initializeVideoModeAndHalt, 0, &D_801096D0 + 1, 0x7F);
    osStartThread(D_80103520);
    osCreatePiManager(0x96, D_8010BAD0, D_8010B6D0, 0x100);
    cacheSelectedVideoMode();
    if (gVideoModeSelection == 1) {
        setVideoModeParameters(D_800DA6F0);
    }
    if (gVideoModeSelection == 2) {
        setVideoModeParameters(D_800DA790);
    }
    if (gVideoModeSelection == 0) {
        setVideoModeParameters(D_800DA7E0);
    }
    osCreateViManager(0xFE);
    clearWonderImageBuffers(0x190, 0x12C);
    if (gVideoModeSelection == 1) {
        initializeControllerInputThread(audioManagerThreadStack, &D_8010BE28 + 1, 0xD, 2, 1);
    }
    if (gVideoModeSelection == 2) {
        initializeControllerInputThread(audioManagerThreadStack, &D_8010BE28 + 1, 0xD, 0x1E, 1);
    }
    if (gVideoModeSelection == 0) {
        initializeControllerInputThread(audioManagerThreadStack, &D_8010BE28 + 1, 0xD, 0x10, 1);
    }
    initializeSecretCheatThread(0, D_8038AD00, 0, 0);
    osCreateThread(D_801031C0, 6, runGameMessageLoop, arg0, &D_801056D0 + 1, 0xA);
    osStartThread(D_801031C0);
    osSetThreadPri(0, 0);
    while (1) {
    }
}

void renderEndScrollerFrame(void);
void initializeGameSubsystems(void);
void applyPendingVideoMode(void);
void initializeOrRestoreSaveRecord(s32 arg0);
void sendGameMessageAndWait(void *arg0);
void sendGraphicsStopMessageAndWait(void *arg0);
void startPiDmaWorker(s32 arg0, s32 arg1);
void initializeSramPiHandle(void);
extern u8 initializeControllerQueues[];
extern u8 D_800C5590[];
extern u32 D_800CFE38;
extern s32 D_800CFE3C;
extern s32 D_800CFE40;
extern u32 gAssetTransferReadCount;
extern u16 gEndScrollerPlayerIndex;
extern u8 D_8010BB08[];
extern u8 gWonderBackdropState[];
extern u8 D_80122010[];
extern u8 pieceAudioState[];

/**
 * Initializes game subsystems and save data, then waits for messages that start a game, advance or end
 * the end scroller, or refresh backdrop state.
 */
void runGameMessageLoop(void *arg0) {
    s16 *sp2C;
    u32 sp28;
    u32 temp_t4;

    sp2C = NULL;
    startPiDmaWorker(0x14, 5);
    initializeGameSubsystems();
    initializeSramPiHandle();
    initializeOrRestoreSaveRecord(0);
    for (sp28 = 0; sp28 < (u32)&D_800C5590 - (u32)initializeControllerQueues; sp28++) {
        D_800CFE3C += initializeControllerQueues[sp28];
    }
    applyPendingVideoMode();
    while (1) {
        osRecvMesg(&D_8010BB08, (s32 *)&sp2C, 1);
        switch (*sp2C) {
        case 1:
            if ((u32)D_800CFE38 < 2U) {
                renderEndScrollerFrame();
                D_800CFE38 += 1;
                gEndScrollerPlayerIndex ^= 1;
                D_800CFE40 = 0;
            }
            break;
        case 2:
            gAssetTransferReadCount += 1;
            D_800CFE38 -= 1;
            break;
        case 4:
            initializeVideoModeTables();
            sendGraphicsStopMessageAndWait(&pieceAudioState);
            sendGameMessageAndWait(&D_80122010);
            sendGameMessageAndWait(&gWonderBackdropState);
            D_800CFE38 += 0xF423F;
            break;
        }
    }
}
