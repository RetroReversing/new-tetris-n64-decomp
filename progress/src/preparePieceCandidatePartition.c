s32 swapPieceCandidateFields(s32, s32);
s32 partitionPieceCandidates(s32 *, u8, u8, u8);
s32 chooseRandomPieceVariant(s32, s32);

void preparePieceCandidatePartition(s32 *arg0, u8 arg1, u8 arg2, u8 arg3) {
    register s32 temp_s0;

    temp_s0 = chooseRandomPieceVariant(arg1, arg2) & 0xFF;
    swapPieceCandidateFields(*arg0 + arg1 * 8, *arg0 + temp_s0 * 8);
    partitionPieceCandidates(arg0, arg1, arg2, arg3);
}
