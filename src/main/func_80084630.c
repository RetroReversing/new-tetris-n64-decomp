#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 osCreateMesgQueue();
s32 osCreateThread();
s32 osStartThread();
extern char D_801203D0[];
extern char D_80120580[];
extern char D_80120980[];
extern char D_80120998[];
extern s32 D_8012099C;
extern s32 D_801209A0;
extern s32 D_801209A4;
extern u16 D_801209A8;
extern u16 D_801209AA;
extern s32 runSecretCheatThread;

/**
 * Sets up the secret cheat screen's framebuffer dimensions and starts its worker thread. The worker
 * waits for the thread signal and then draws the screen.
 */
void func_80084630(s32 errorHandler, s32 framebuffer, u16 frameWidth, u16 frameHeight) {
    D_8012099C = errorHandler;
    osCreateMesgQueue(D_80120980, D_80120998, 1);
    osCreateThread(D_801203D0, 2, &runSecretCheatThread, 0, D_80120580 + 0x80, 0x32);
    osStartThread(D_801203D0);
    D_801209A0 = framebuffer;
    D_801209A4 = (frameWidth * frameHeight * 2) + framebuffer;
    D_801209A8 = frameWidth;
    D_801209AA = frameHeight;
}

