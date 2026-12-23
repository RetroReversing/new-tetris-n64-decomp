#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alClose();
s32 enqueueAudioCommand();
s32 initializeVideoModeTables();
s32 submitAudioTask();
s32 checkAudioManagerIdle();
s32 debugPrint();
s32 osRecvMesg();
extern u32 audioWrapCounter;
extern s32 D_800D391C;
extern char preNmiAudioMessage[];
extern char audioManagerThreadStack[];
extern char audioManagerState[];
extern char audioOutputBuffers[];

/**
 * Runs the audio manager loop, submitting audio tasks, handling the pre-NMI debug message, and closing
 * audio when asked to exit.
 */
void func_800857B8(s32 unused) {
    s32 audioTaskSubmitted;
    s32 shouldExit;
    void *message;
    s32 threadMessageQueue[2];

    audioTaskSubmitted = 0;
    shouldExit = 0;
    message = NULL;
    enqueueAudioCommand(audioManagerThreadStack, &threadMessageQueue, audioManagerState + 0x1C8);
    if (shouldExit == 0) {
        do {
            osRecvMesg(audioManagerState + 0x1C8, &message, 1);
            switch (M2C_FIELD(message, s16 *, 0)) {
            case 1:
                audioTaskSubmitted = submitAudioTask(*(s32 *)(audioOutputBuffers + ((audioWrapCounter % 3U) * 4)), D_800D391C);
                if (audioTaskSubmitted != 0) {
                    osRecvMesg(audioManagerState + 0x200, &message, 1);
                    checkAudioManagerIdle(M2C_FIELD(message, s32 *, 4));
                    D_800D391C = M2C_FIELD(message, s32 *, 4);
                }
                break;
            case 4:
                debugPrint(preNmiAudioMessage);
                initializeVideoModeTables();
                break;
            case 0xA:
                shouldExit = 1;
                break;
            }
        } while (shouldExit == 0);
    }
    alClose(audioManagerState + 0x238);
}

