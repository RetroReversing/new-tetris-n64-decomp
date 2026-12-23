#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct {
    s16 unk0;
    s32 unk4;
} Msg;
M2C_UNK debugPrint(M2C_UNK *);
M2C_UNK osJamMesg(M2C_UNK *, s16 *, M2C_UNK);
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_800DF888;
extern M2C_UNK D_800DF8AC;
extern M2C_UNK D_80128D18;
extern M2C_UNK D_80128D50;
Msg D_80128DC8;

/**
 * Sends the graphics STOP message to the sound effects player, waits for its acknowledgement, and logs
 * the send and completion.
 */
void func_80088C14(s32 messageValue) {
    M2C_UNK acknowledgement;
    D_80128DC8.unk4 = messageValue;
    D_80128DC8.unk0 = 0;
    debugPrint(&D_800DF888);
    osJamMesg(&D_80128D50, &D_80128DC8.unk0, 0);
    osRecvMesg(&D_80128D18, &acknowledgement, 1);
    debugPrint(&D_800DF8AC);
}
