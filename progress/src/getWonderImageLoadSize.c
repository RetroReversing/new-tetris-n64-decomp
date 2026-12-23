typedef s32 M2C_UNK;

void readAssetData(s32, s32 *, s32);
void osWritebackDCacheAll(void);
extern s32 wonderAssetLoadBusy;
extern volatile s32 D_8011FCAC;

s32 getWonderImageLoadSize(s32 arg0, s32 arg1) {
    s32 sp38[2];
    s32 sp28[4];
    s32 sp24;
    s32 sp20;
    s32 sp18[2];

    D_8011FCAC = 0;
    if (wonderAssetLoadBusy != 0) {
loop_1:
        if (D_8011FCAC != 0x1E) {
            D_8011FCAC += 1;
            if (wonderAssetLoadBusy != 0) {
                goto loop_1;
            }
        }
    }
    wonderAssetLoadBusy = 1;
    osWritebackDCacheAll();
    readAssetData(arg0, sp38, 2);
    readAssetData((arg0 + 2) + (arg1 << 2), sp28, 4);
    readAssetData((arg0 + 2) + ((arg1 + 1) << 2), sp28 + 2, 4);
    readAssetData(sp28[0] + arg0 + 4, &sp20, 4);
    readAssetData(sp28[0] + arg0, sp18, 4);
    wonderAssetLoadBusy = 0;
    return sp20;
}
