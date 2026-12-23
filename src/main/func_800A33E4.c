#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { s16 m0; s8 m2; s8 m3; s32 m4, m8, mC; } B;
typedef struct { s32 m0; s16 m4; s16 m6; } Rec;
s16 readControllerSample(void *arg0);
s32 updateControllerPadState(s32, B *, void *);

/** Copies the next available controller record from the sample ring and updates the controller's pad state. */
void func_800A33E4(void *controller) {
    B sample;
    s16 sampleIndex;
    if (readControllerSample(controller) > 0) {
        Rec *record;
        sampleIndex = *(s16 *)((s8 *)controller + 2);
        record = *(Rec **)((s8 *)controller + 0x10);
        record += sampleIndex;
        *(s32 *)((s8 *)controller + 0xC) = *(s32 *)((s8 *)controller + 0xC) + 1;
        *(s16 *)((s8 *)controller + 2) = (s16)((sampleIndex + 1) % 300);
        sample.m0 = (s16)record->m0;
        sample.m2 = (s8)record->m4;
        sample.m3 = (s8)record->m6;
        updateControllerPadState(*(s32 *)((s8 *)controller + 0x14), &sample, controller);
    }
}
