#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 initializeControllerQueues();
s32 initializeRumblePakControllers();
s32 startControllerManagerThread();
s32 initializeVideoBuffersAndTasks();
s32 initializePieceRenderingData();
s32 clearWonderPauseMenuBuffers();
s32 setCurrentAiPlacementTargetText();
s32 enqueueAudioCommand();
s32 setVideoModeConfigActive();
s32 configureVideoHeapBounds();
s32 initializeAudio();
s32 initializeScrollerAssetTables();
s32 initializeScrollerAssetEntries();
s32 osCreateMesgQueue();
extern s32 D_800CFD50;
extern s32 D_800CFD54;
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern char D_8010BAE8[];
extern char D_8010BB00[];
extern char D_8010BB08[];
extern char D_8010BB20[];
extern u8 audioManagerThreadStack[];
extern char D_8010DE28[];
extern s32 D_8010DE30[];
extern u8 D_8010DE40[];
extern char aiPlacementTextBuffers[];
extern s16 *gCurrentAiPlacementTargetText;
extern char D_8012F7D0[];
extern char D_8034AD00[];
extern char D_A8190[];
extern char D_ADAE0[];

/**
 * Sets up the game's audio and video message queues, initializes four player records, then starts the
 * audio manager. This runs during startup before gameplay begins.
 */
void func_8004A3A4(void) {
    s16 playerIndex;
    char *temp_t5;

    osCreateMesgQueue(D_8010BAE8, D_8010BB00, 1);
    osCreateMesgQueue(D_8010BB08, D_8010BB20, 0x20);
    enqueueAudioCommand(audioManagerThreadStack, D_8010DE28, D_8010BB08);
    D_800CFD50 = 0x190;
    D_800CFD54 = 0x12C;
    D_800CFD60 = 0;
    D_800CFD64 = 0;
    D_800CFD68 = 0x190;
    D_800CFD6C = 0x12C;
    setVideoModeConfigActive(0x190, 0x12C);
    configureVideoHeapBounds(D_8012F7D0, D_8034AD00 - (s32) &D_8012F7D0);
    initializeScrollerAssetEntries(D_A8190, D_ADAE0);
    clearWonderPauseMenuBuffers();
    initializePieceRenderingData();
    initializeVideoBuffersAndTasks();
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        gCurrentAiPlacementTargetText = (s16 *)((playerIndex * 0xB8) + aiPlacementTextBuffers);
        initializeScrollerAssetTables((playerIndex * 0xB8) + aiPlacementTextBuffers + 4);
        setCurrentAiPlacementTargetText(playerIndex);
    }
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        D_8010DE30[playerIndex] = (s32)((playerIndex * 0xB8) + 4 + aiPlacementTextBuffers);
    }
    initializeControllerQueues(D_8010DE40, audioManagerThreadStack, D_8010DE30, 4);
    initializeRumblePakControllers(D_8010DE40);
    startControllerManagerThread(D_8010DE40, 5, 0xB);
    initializeAudio();
}

