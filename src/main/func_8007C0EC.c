#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 pad4[0x18E0];
    u32 unk18E4;
    u32 unk18E8;
    s32 unk18EC;
    s32 unk18F0;
    u32 unk18F4;
    u8 magic[4];
    u32 checksum;
} SaveRecord;

extern s32 bcmp(void *, void *, s32);
extern void bzero(void *, s32);
extern void updateSaveRecordRanks(void);
extern u32 computeSaveRecordChecksum(void *, u32);
extern void initializePlayerNameEntries(void *);
extern void *allocateScrollerAssetBuffer(s32);
extern void setWonderBackdropFrame(u16, void *);
extern void rebuildAudioVolumeTable(u16);
extern void sendSynchronousRequest(void *, u32, u32);
extern void writeEepromBlockSynchronously(void *, u32, u32);
extern u64 osGetTime(void);
extern s32 gVideoModeSelection;
extern s32 selectedVideoModeId;
extern s8 gWonderViewerAssets;
extern s8 D_800D4914;
extern s8 D_800D4CD8;
extern s8 wonderBackdropImageId;
extern s8 D_8011EEF8;
extern SaveRecord *wonderBackdropState;
extern s32 gWonderBackdropState;

/**
 * Initializes the save record when requested or when its format marker is invalid, and restores from
 * redundant storage copies when its checksum fails. It then reloads the saved gameplay settings.
 */
void func_8007C0EC(u8 mode) {
    SaveRecord *save;

    if (mode == 0) {
        wonderBackdropState = allocateScrollerAssetBuffer(0x1900);
        save = wonderBackdropState;
        sendSynchronousRequest(save, 0x08000000, 0x1900);
    }
    save = wonderBackdropState;
    if (bcmp(save->magic, "0.0b", 4) != 0 || mode == 1) {
        bzero(save, 0x1900);
        save->unk0 = 0;
        save->magic[0] = '0';
        save->magic[1] = '.';
        save->magic[2] = '0';
        save->magic[3] = 'b';
        save->unk18E4 = 0x5B68;
        save->unk18E8 = 0x7000;
        save->unk18EC = 0;
        save->unk18F4 = (u64)(osGetTime()) * 64LL / 3LL;
        initializePlayerNameEntries(wonderBackdropState);
        save->checksum = computeSaveRecordChecksum(save, 0x18FC);
        writeEepromBlockSynchronously(save, 0x08000000, 0x1900);
        writeEepromBlockSynchronously(save, 0x08001900, 0x1900);
        writeEepromBlockSynchronously(save, 0x08003200, 0x1900);
        rebuildAudioVolumeTable(save->unk18E8);
        setWonderBackdropFrame(save->unk18E4, &gWonderBackdropState);
        D_800D4914 = save->unk18E4 / 2340;
        D_800D4CD8 = save->unk18E8 / 2340;
    } else {
        if (computeSaveRecordChecksum(save, 0x18FC) != save->checksum) {
            sendSynchronousRequest(save, 0x08001900, 0x1900);
            if (computeSaveRecordChecksum(save, 0x18FC) != save->checksum) {
                sendSynchronousRequest(save, 0x08003200, 0x1900);
                if (computeSaveRecordChecksum(save, 0x18FC) != save->checksum) {
                    save->unk0 = 0;
                    bzero(save, 0x1900);
                    save->magic[0] = '0';
                    save->magic[1] = '.';
                    save->magic[2] = '0';
                    save->magic[3] = 'b';
                    save->unk18E4 = 0x5B68;
                    save->unk18E8 = 0x7000;
                    save->unk18EC = 0;
                    save->unk18F4 = (u64)(osGetTime() + gVideoModeSelection + selectedVideoModeId + save->checksum) * 64LL / 3LL;
                    initializePlayerNameEntries(wonderBackdropState);
                    save->checksum = computeSaveRecordChecksum(save, 0x18FC);
                    writeEepromBlockSynchronously(save, 0x08000000, 0x1900);
                    writeEepromBlockSynchronously(save, 0x08001900, 0x1900);
                    writeEepromBlockSynchronously(save, 0x08003200, 0x1900);
                    rebuildAudioVolumeTable(save->unk18E8);
                    setWonderBackdropFrame(save->unk18E4, &gWonderBackdropState);
                    D_800D4914 = save->unk18E4 / 2340;
                    D_800D4CD8 = save->unk18E8 / 2340;
                }
            }
        }
        setWonderBackdropFrame(save->unk18E4, &gWonderBackdropState);
        rebuildAudioVolumeTable(save->unk18E8);
        wonderBackdropImageId = save->unk18F0;
        updateSaveRecordRanks();
        D_800D4914 = save->unk18E4 / 2340;
        D_800D4CD8 = save->unk18E8 / 2340;
    }
    D_8011EEF8 = gWonderViewerAssets;
}

