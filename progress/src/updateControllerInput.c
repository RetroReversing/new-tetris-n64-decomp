typedef struct { s16 m0; s8 m2; s8 m3; s32 m4, m8, mC; } B;
typedef struct { s32 m0; s16 m4; s16 m6; } Rec;
s16 readControllerSample(void *arg0);
s32 updateControllerPadState(s32, B *, void *);

void updateControllerInput(void *arg0) {
    B sp20;
    s16 idx;
    if (readControllerSample(arg0) > 0) {
        Rec *rec;
        idx = *(s16 *)((s8 *)arg0 + 2);
        rec = *(Rec **)((s8 *)arg0 + 0x10);
        rec += idx;
        *(s32 *)((s8 *)arg0 + 0xC) = *(s32 *)((s8 *)arg0 + 0xC) + 1;
        *(s16 *)((s8 *)arg0 + 2) = (s16)((idx + 1) % 300);
        sp20.m0 = (s16)rec->m0;
        sp20.m2 = (s8)rec->m4;
        sp20.m3 = (s8)rec->m6;
        updateControllerPadState(*(s32 *)((s8 *)arg0 + 0x14), &sp20, arg0);
    }
}
