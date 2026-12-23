void processAssetTransferMessage(void);
extern u32 gAssetTransferWriteCount;
extern u32 gAssetTransferReadCount;

/**
 * Processes asset transfer messages until the write count is no longer ahead of the read count.
 */
void waitForAssetTransfers(void) {
    if ((u32) gAssetTransferWriteCount > (u32) gAssetTransferReadCount) {
        do {
            processAssetTransferMessage();
        } while ((u32) gAssetTransferWriteCount > (u32) gAssetTransferReadCount);
    }
}
