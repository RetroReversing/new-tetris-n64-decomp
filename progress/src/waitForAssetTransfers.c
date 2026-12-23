void processAssetTransferMessage(void);
extern u32 gAssetTransferWriteCount;
extern u32 D_800CFEEC;

void waitForAssetTransfers(void) {
    if ((u32) gAssetTransferWriteCount > (u32) D_800CFEEC) {
        do {
            processAssetTransferMessage();
        } while ((u32) gAssetTransferWriteCount > (u32) D_800CFEEC);
    }
}
