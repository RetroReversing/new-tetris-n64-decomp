#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x4C]; s32 unk4C; s32 unk50; } GbpakPfs;
typedef struct { u8 pad0[0x47]; u8 unk47; u8 unk48; u8 unk49; u8 pad4A[6]; } GbpakId;
s32 bcmp();
void bcopy();
s32 func_800B5CF0();
s32 osGbpakPower();
s32 osGbpakReadWrite();
extern u8 D_800D9520[];
extern u8 D_800D9550[];

s32 func_800B5B30(GbpakPfs *pfs, GbpakId *id, u8 *status) {
    s32 i;
    s32 ret;
    u8 isum;
    u8 temp[0x60];

    ret = func_800B5CF0(pfs, status);
    if (ret == 0xD) {
        ret = func_800B5CF0(pfs, status);
    }
    if (ret == 0xD) {
        return 4;
    }
    if (ret == 0) {
        if (!(*status & 1)) {
            ret = osGbpakPower(pfs, 1);
            if (ret != 0) {
                return ret;
            }
        }
        ret = osGbpakReadWrite(pfs, 0, 0x100, temp, 0x60);
        if (ret != 0) {
            return ret;
        }
        ret = func_800B5CF0(pfs, status);
        if (ret == 0xD) {
            ret = 4;
        }
        if (ret != 0) {
            return ret;
        }
        if (bcmp(D_800D9520, &temp[4], 0x30) != 0) {
            return 4;
        }
        isum = 0;
        for (i = 0x34; i < 0x4E; i++) {
            isum += temp[i];
        }
        if (((isum + 0x19) & 0xFF) != 0) {
            return 4;
        }
        bcopy(temp, (u8 *) id, 0x50);
        if (id->unk47 < 0x14) {
            pfs->unk4C = D_800D9550[id->unk47];
        }
        pfs->unk50 = id->unk49;
    }
    return ret;
}

