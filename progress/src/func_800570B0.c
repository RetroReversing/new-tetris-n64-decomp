s32 waitForAssetTransfers();
s32 func_80074888(s32 *, s32);
s32 func_8007E03C(s32);
void loadWonderImage(s32 *, s32, s32);
extern char D_273A00[];

void func_800570B0(s32 *arg0, s32 arg1) {
    waitForAssetTransfers();
    *arg0 = func_8007E03C(func_80074888(D_273A00, arg1));
    loadWonderImage(D_273A00, *arg0, arg1);
}
