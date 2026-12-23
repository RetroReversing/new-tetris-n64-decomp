void readAssetData(s32, void *, s32);
extern s32 D_80129600;
s16 func_800AA0AC(__unaligned s16 *arg0, s32 arg1) {
    s32 sp18[2];

    readAssetData(D_80129600, sp18, 8);
    if ((arg1 < 0) || (arg1 >= sp18[0])) {
        return -1;
    }
    readAssetData((arg1 * 0x10) + D_80129600 + 8, arg0, 0x10);
    return *arg0;
}
