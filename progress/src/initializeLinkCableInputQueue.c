/**
 * Initializes the link cable input queue's nine seven-byte records with field indices, then sets the
 * queue mask. The drain and synchronization routines call this to prepare the queue.
 */
void initializeLinkCableInputQueue(u8 *queueState) {
    register s32 recordIndex;
    register s32 fieldIndex;
    register u8 *field;
    field = queueState + 0x76;
    for (recordIndex = 0; recordIndex < 9; recordIndex++) {
        for (fieldIndex = 0; fieldIndex < 7; fieldIndex++) {
            *field = fieldIndex;
            field++;
        }
    }
    *(s16 *)(queueState + 0x74) = 0x3F;
}
