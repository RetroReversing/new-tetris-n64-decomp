#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
typedef struct {
    s16 unk0;
    s32 unk4;
} Msg;
M2C_UNK func_800B3BFC(M2C_UNK *);
M2C_UNK osJamMesg(M2C_UNK *, s16 *, M2C_UNK);
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK *, M2C_UNK);
extern M2C_UNK D_800DF888;
extern M2C_UNK D_800DF8AC;
extern M2C_UNK D_80128D18;
extern M2C_UNK D_80128D50;
Msg D_80128DC8;

void func_80088C14(s32 arg0) {
    M2C_UNK sp1C;
    D_80128DC8.unk4 = arg0;
    D_80128DC8.unk0 = 0;
    func_800B3BFC(&D_800DF888);
    osJamMesg(&D_80128D50, &D_80128DC8.unk0, 0);
    osRecvMesg(&D_80128D18, &sp1C, 1);
    func_800B3BFC(&D_800DF8AC);
}
