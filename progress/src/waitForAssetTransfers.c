void processAssetTransferMessage(void);
extern u32 D_800CFEF0;
extern u32 D_800CFEEC;

void waitForAssetTransfers(void) {
    if ((u32) D_800CFEF0 > (u32) D_800CFEEC) {
        do {
            processAssetTransferMessage();
        } while ((u32) D_800CFEF0 > (u32) D_800CFEEC);
    }
}
