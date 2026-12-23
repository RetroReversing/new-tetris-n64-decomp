typedef s32 M2C_UNK;

void readAssetData(s32, s32 *, s32);
void osWritebackDCacheAll(void);
extern s32 wonderAssetLoadBusy;
extern volatile s32 D_8011FCA4;

s32 func_800745DC(s32 arg0, s32 arg1) {
    s32 sp28[2];
    s32 sp18[4];

    D_8011FCA4 = 0;
    if (wonderAssetLoadBusy != 0) {
loop_1:
        if (D_8011FCA4 != 0x1E) {
            D_8011FCA4 += 1;
            if (wonderAssetLoadBusy != 0) {
                goto loop_1;
            }
        }
    }
    wonderAssetLoadBusy = 1;
    osWritebackDCacheAll();
    readAssetData(arg0, sp28, 2);
    readAssetData((arg0 + 2) + (arg1 << 2), sp18, 4);
    readAssetData((arg0 + 2) + ((arg1 + 1) << 2), sp18 + 2, 4);
    wonderAssetLoadBusy = 0;
    return sp18[2] - sp18[0];
}
