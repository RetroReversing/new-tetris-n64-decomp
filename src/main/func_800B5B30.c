#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u8 pad0[0x4C]; s32 unk4C; s32 unk50; } GbpakPfs;
typedef struct { u8 pad0[0x47]; u8 unk47; u8 unk48; u8 unk49; u8 pad4A[6]; } GbpakId;
s32 bcmp();
void bcopy();
s32 readGameBoyPakStatus();
s32 osGbpakPower();
s32 osGbpakReadWrite();
extern u8 D_800D9520[];
extern u8 D_800D9550[];

/**
 * Reads the Game Boy Pak identity block and validates its Nintendo header and checksum. On success, it
 * copies the identity fields and updates the Pak’s country and device information.
 */
s32 func_800B5B30(GbpakPfs *pakFileSystem, GbpakId *pakIdentity, u8 *pakStatus) {
    s32 checksumIndex;
    s32 result;
    u8 checksum;
    u8 identityData[0x60];

    result = readGameBoyPakStatus(pakFileSystem, pakStatus);
    if (result == 0xD) {
        result = readGameBoyPakStatus(pakFileSystem, pakStatus);
    }
    if (result == 0xD) {
        return 4;
    }
    if (result == 0) {
        if (!(*pakStatus & 1)) {
            result = osGbpakPower(pakFileSystem, 1);
            if (result != 0) {
                return result;
            }
        }
        result = osGbpakReadWrite(pakFileSystem, 0, 0x100, identityData, 0x60);
        if (result != 0) {
            return result;
        }
        result = readGameBoyPakStatus(pakFileSystem, pakStatus);
        if (result == 0xD) {
            result = 4;
        }
        if (result != 0) {
            return result;
        }
        if (bcmp(D_800D9520, &identityData[4], 0x30) != 0) {
            return 4;
        }
        checksum = 0;
        for (checksumIndex = 0x34; checksumIndex < 0x4E; checksumIndex++) {
            checksum += identityData[checksumIndex];
        }
        if (((checksum + 0x19) & 0xFF) != 0) {
            return 4;
        }
        bcopy(identityData, (u8 *) pakIdentity, 0x50);
        if (pakIdentity->unk47 < 0x14) {
            pakFileSystem->unk4C = D_800D9550[pakIdentity->unk47];
        }
        pakFileSystem->unk50 = pakIdentity->unk49;
    }
    return result;
}

