s32 waitForAssetTransfers();
s32 loadWonderImage();
s32 func_80085408();
s32 loadAudioSequence();
s32 func_8008777C();
s32 func_8008780C();
extern char D_5B9AB0[];
extern u8 wonderSceneReady;
extern u16 gEndScrollerPlayerIndex;
extern void *D_8011FCF0;
extern s32 D_80126788;
extern char D_8038AD00[];

void func_80084E20(s32 arg0, void *arg1, u8 arg2) {
    s32 sp1C;
    void *sp18;

    if (wonderSceneReady != 0xC) {
        func_8008780C(arg1);
        if (arg2 != 2) {
            *(s32 *)((s8 *)D_8011FCF0 + 0x18EC) = arg0;
        }
        *(s16 *)((s8 *)arg1 + 0x1580) = (s16) arg0;
        *(s16 *)((s8 *)arg1 + 0x1582) = (s16) arg0;
        waitForAssetTransfers();
        *(s8 *)((s8 *)arg1 + 0x1598) = 0;
        waitForAssetTransfers();
        sp18 = (gEndScrollerPlayerIndex * 0x3A980) + D_8038AD00;
        loadWonderImage(D_5B9AB0, sp18, arg0);
        D_80126788 = loadAudioSequence(arg1, sp18, 0, 2);
        *(s16 *)((s8 *)arg1 + 0x157E) = 0;
        *(u8 *)((s8 *)arg1 + 0x1584) = 0;
        if (*(u8 *)((s8 *)arg1 + 0x1584) == 0) {
            do {
                func_80085408(arg1);
            } while (*(u8 *)((s8 *)arg1 + 0x1584) == 0);
        }
        func_8008777C(arg1);
    }
}
