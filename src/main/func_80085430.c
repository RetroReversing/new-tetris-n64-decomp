#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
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

void *alHeapDBAlloc(s32, s32, s32, s32, s32);
void alInit(void *, void *);
s32 getAudioManagerBufferCount();
void debugPrint();
void *func_800B8590(s32);
void osCreateMesgQueue(void *, void *, s32);
void osCreateThread(void *, s32, void *, void *, void *, s32);
void osStartThread(void *);
void runAudioManagerThread(s32 arg0);
extern char D_800DF5D0[];
extern char audioManagerThreadStack[];
extern s32 audioManagerBufferCount;
extern char audioManagerState[];
extern char audioOutputBuffers[];
extern char audioManagerThreadStackStorage[];
extern s32 audioBufferThresholdLow;
extern s32 audioFramesPerBuffer;
extern s32 audioSamplesPerBuffer;
extern s32 audioSamplesPerFrame;
extern char audioManagerQueue[];
extern char audioRequestQueue[];
extern char audioRequestQueueStorage[];
extern s32 audioHeap;
extern s32 audioHeapEnd;
extern s32 audioTaskCallback;

typedef struct { unsigned char pad_0[16]; void * field_10; int field_14; int field_18; } __repair_record_arg0;
/** Sets up the audio manager's buffers, heaps, message queues, and worker thread. */
void func_80085430(void *audioConfig, s32 threadPriority, void *soundConfig) {
    u32 bufferIndex;
    f32 calculatedFrames;
    s8 sp27;

    sp27 = 0;
    audioManagerBufferCount = getAudioManagerBufferCount(audioManagerThreadStack);
    ((__repair_record_arg0*)audioConfig)->field_10 = &audioTaskCallback;
    ((__repair_record_arg0*)audioConfig)->field_18 = func_800B8590(M2C_FIELD(soundConfig, s32 *, 0));
    calculatedFrames = (f32)(u32)M2C_FIELD(soundConfig, u32 *, 4) * (f32)((__repair_record_arg0*)audioConfig)->field_18 / 60.0f;
    audioFramesPerBuffer = (s32)calculatedFrames;
    if ((f32)(u32)audioFramesPerBuffer < calculatedFrames) {
        audioFramesPerBuffer = audioFramesPerBuffer + 1;
    }
    if (audioFramesPerBuffer & 0xF) {
        audioFramesPerBuffer = (audioFramesPerBuffer & ~0xF) + 0x10;
    }
    audioBufferThresholdLow = audioFramesPerBuffer - 0x10;
    audioSamplesPerBuffer = audioFramesPerBuffer + 0x60;
    alInit(audioManagerState + 0x238, audioConfig);
    bufferIndex = 0;
    __repair_rows: {
        *(s32 *)(audioManagerState + (bufferIndex * 4)) = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)audioConfig)->field_14, 1, M2C_FIELD(soundConfig, s32 *, 8) * 8);
        bufferIndex++;
    }
if (bufferIndex < 2) goto __repair_rows;
    audioSamplesPerFrame = M2C_FIELD(soundConfig, s32 *, 8);
    bufferIndex = 0;
    for (; bufferIndex < 3; bufferIndex++) {
        *(s32 *)(audioOutputBuffers + (bufferIndex * 4)) = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)audioConfig)->field_14, 1, 0x90);
        M2C_FIELD(*(s32 *)(audioOutputBuffers + (bufferIndex * 4)), s16 *, 0x70) = 2;
        M2C_FIELD(*(s32 *)(audioOutputBuffers + (bufferIndex * 4)), s32 **, 0x74) = *(s32 *)(audioOutputBuffers + (bufferIndex * 4));
        *(s32 *)*(s32 *)(audioOutputBuffers + (bufferIndex * 4)) = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)audioConfig)->field_14, 1, audioSamplesPerBuffer * 4);
    }
    audioHeap = alHeapDBAlloc(0, 0, ((__repair_record_arg0*)audioConfig)->field_14, 1, 0xFFFF);
    audioHeapEnd = audioHeap;
    debugPrint(D_800DF5D0, audioHeap + 0x1FFFE);
    osCreateMesgQueue(audioManagerState + 0x200, audioManagerState + 0x218, 8);
    osCreateMesgQueue(audioManagerState + 0x1C8, audioManagerState + 0x1E0, 8);
    osCreateMesgQueue(audioRequestQueue, audioRequestQueueStorage, 1);
    osCreateThread(audioManagerState + 0x18, 3, &runAudioManagerThread, 0, audioManagerThreadStackStorage + 0x2000, threadPriority);
    osStartThread(audioManagerState + 0x18);
}
