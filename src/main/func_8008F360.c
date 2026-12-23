#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))
#define P(a) F(a, s8 *, 0x124)

extern void initializeControllerMessageQueues(void *);
extern s32 getControllerInputByte();
extern s32 runControllerIoRequest();
extern void waitForAssetTransfers(void);
extern void loadWonderImage();
extern s32 getWonderImageLoadSize();
extern s32 allocateScrollerAssetBuffer();
extern s8 gWonderImageAsset[];
extern s8 D_800D2DC8[];
extern s32 controllerInputState[];
extern s32 controllerInputPreviousState[];
extern s32 D_800D3D38;
extern u8 *D_800D3D48[];
extern u8 D_800D3D88;
extern s8 controllerDeviceState[];
extern s8 D_800D4E1C[];
extern s8 D_800D517C;
extern s8 D_800D5180[];
extern s8 D_800D5850[];
extern s8 D_800D5D48[];
extern s8 D_8010DE40[];
extern void *wonderBackdropState;
extern s32 D_80129020;
extern s32 D_80129024;
extern s32 D_80129028;

/**
 * Loads image assets referenced by a scene’s display entries, then applies controller-specific state
 * changes for menu and Wonder scenes. It also ensures shared controller prompt images are resident and
 * marks scene setup complete.
 */
void func_8008F360(void *arg0, void *arg1, s32 arg2) {
    u8 sp37;
    u8 sp36;
    s8 *sp30;
    u8 *sp2C;
    s8 *sp28;
    s32 sp24;

    P(arg0) = arg1;
    sp37 = 0;
    waitForAssetTransfers();
    for (sp37 = 0; (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 0x8000) != 0x8000; sp37++) {
        if ((F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 8) != 8) {
            F(P(arg0) + (sp37 * 0x38), s32, 0x1C) = 0xA0;
        }
        if (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 0x1000) {
            sp30 = F(P(arg0) + (sp37 * 0x38), s8 *, 0x30);
            if (F(sp30, s32 *, 0x3AC)[0] != 0) {
                F(sp30, s32, 4) = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, F(sp30, s32 *, 0x3AC)[0]));
                loadWonderImage(gWonderImageAsset, F(sp30, s32, 4), F(sp30, s32 *, 0x3AC)[0]);
                F(sp30, s32, 0x28) = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, F(sp30, s32 *, 0x3AC)[2]));
                loadWonderImage(gWonderImageAsset, F(sp30, s32, 0x28), F(sp30, s32 *, 0x3AC)[2]);
            }
            for (sp36 = 0; sp36 < F(sp30, u8, 0); sp36++) {
                F(sp30 + (sp36 * 0x24), s32, 0x28) = F(sp30, s32, 0x28);
            }
        }
        if (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 0x400) {
            sp2C = F(P(arg0) + (sp37 * 0x38), u8 *, 0x30);
            for (sp36 = 0; sp36 < *sp2C; sp36++) {
                if (F(F(sp2C, s32 *, 8) + (sp36 * 2), s32, 0) != 0) {
                    F(F(sp2C, u8 *, 4) + (sp36 * 0x24), s32, 0) = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, F(F(sp2C, s32 *, 8) + (sp36 * 2), s32, 0)));
                    loadWonderImage(gWonderImageAsset, F(F(sp2C, u8 *, 4) + (sp36 * 0x24), s32, 0), F(F(sp2C, s32 *, 8) + (sp36 * 2), s32, 0));
                    if (F(F(sp2C, s32 *, 8) + (sp36 * 2), s32, 4) != 0) {
                        F(F(sp2C, u8 *, 4) + (sp36 * 0x24), s32, 4) = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, F(F(sp2C, s32 *, 8) + (sp36 * 2), s32, 4)));
                        loadWonderImage(gWonderImageAsset, F(F(sp2C, u8 *, 4) + (sp36 * 0x24), s32, 4), F(F(sp2C, s32 *, 8) + (sp36 * 2), s32, 4));
                    }
                }
            }
        }
        if (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 0x200) {
            sp28 = F(P(arg0) + (sp37 * 0x38), s8 *, 0x30);
            F(sp28, s32, 0x14) = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, F(sp28, s32, 0)));
            loadWonderImage(gWonderImageAsset, F(sp28, s32, 0x14), F(sp28, s32, 0));
        }
        if (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 2) {
            if (F((s32 *)arg2 + (sp37 * 2), s32, 0) != 0) {
                F(P(arg0) + (sp37 * 0x38), s32, 0) = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, F((s32 *)arg2 + (sp37 * 2), s32, 0)));
                loadWonderImage(gWonderImageAsset, F(P(arg0) + (sp37 * 0x38), s32, 0), F((s32 *)arg2 + (sp37 * 2), s32, 0));
                if (F((s32 *)arg2 + (sp37 * 2), s32, 4) != 0) {
                    F(P(arg0) + (sp37 * 0x38), s32, 4) = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, F((s32 *)arg2 + (sp37 * 2), s32, 4)));
                    loadWonderImage(gWonderImageAsset, F(P(arg0) + (sp37 * 0x38), s32, 4), F((s32 *)arg2 + (sp37 * 2), s32, 4));
                }
            }
        }
    }
    if (arg1 == D_800D5D48) {
        controllerInputState[0] = 3;
        F(controllerInputState, s32, 4) = 4;
        F(controllerInputState, s32, 8) = 5;
        F(controllerInputState, s32, 0xC) = 6;
        controllerInputPreviousState[0] = 3;
        F(controllerInputPreviousState, s32, 4) = 4;
        F(controllerInputPreviousState, s32, 8) = 5;
        F(controllerInputPreviousState, s32, 0xC) = 6;
    }
    if (arg1 == D_800D5850) {
        controllerInputState[0] = 3;
        F(controllerInputState, s32, 4) = 0;
        F(controllerInputState, s32, 8) = 0;
        F(controllerInputState, s32, 0xC) = 0;
        controllerInputPreviousState[0] = 3;
        F(controllerInputPreviousState, s32, 4) = 0;
        F(controllerInputPreviousState, s32, 8) = 0;
        F(controllerInputPreviousState, s32, 0xC) = 0;
    }
    if (arg1 == D_800D5180) {
        controllerInputState[0] = 5;
        controllerInputPreviousState[0] = 5;
        D_800D517C = 0;
        F(D_800D5180, s32, 0x1C8) = 5;
    }
    if (arg1 == controllerDeviceState) {
        initializeControllerMessageQueues(D_8010DE40);
        sp24 = getControllerInputByte(D_8010DE40, 0);
        if (sp24 & 1) {
            sp24 = runControllerIoRequest(D_8010DE40, 0);
        } else {
            for (sp37 = 0; (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 0x8000) != 0x8000; sp37++) {
                if (F(P(arg0) + (sp37 * 0x38), u16, 0x5C) & 0x8000) {
                    F(P(arg0) + (sp37 * 0x38), s32, 0x40) = 5;
                    controllerInputPreviousState[0] = controllerInputState[0];
                    break;
                }
            }
            F(controllerDeviceState, s16, 0xCC) = 8;
            F(controllerDeviceState, s16, 0x104) = 8;
        }
        for (sp37 = 0; (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 0x8000) != 0x8000; sp37++) {
            if (F(P(arg0) + (sp37 * 0x38), u16, 0x5C) & 0x8000) {
                if (F(P(arg0) + (sp37 * 0x38), s32, 0x40) == 8) {
                    F(P(arg0) + (sp37 * 0x38), s32, 0x40) = 5;
                }
                controllerInputPreviousState[0] = controllerInputState[0];
                break;
            }
        }
        F(controllerDeviceState, s16, 0x1E4) = 8;
    }
    if ((D_800D3D88 == 0) && (arg1 == D_800D4E1C)) {
        for (sp37 = 0; (F(P(arg0) + (sp37 * 0x38), u16, 0x24) & 0x8000) != 0x8000; sp37++) {
            if (F(P(arg0) + (sp37 * 0x38), u16, 0x5C) & 0x8000) {
                F(P(arg0) + (sp37 * 0x38), s32, 0x40) = 3;
                controllerInputPreviousState[0] = controllerInputState[0];
                break;
            }
        }
        if (F(wonderBackdropState, s32, 0x18EC) == 0) {
            sp36 = 0xF;
        } else {
            sp36 = F(wonderBackdropState, s32, 0x18EC) - 1;
        }
        for (sp37 = 0; D_800D3D48[sp36][sp37] != 0x2E; sp37++) {
            D_800D2DC8[sp37] = D_800D3D48[sp36][sp37];
        }
        D_800D2DC8[sp37] = 0;
    }
    if ((P(arg0) == D_800D5850) || (P(arg0) == D_800D5D48) || (P(arg0) == controllerDeviceState) || (P(arg0) == D_800D5180)) {
        if (D_80129024 == 0) {
            D_80129024 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, 0x9D));
            loadWonderImage(gWonderImageAsset, D_80129024, 0x9D);
        }
        if (D_80129020 == 0) {
            D_80129020 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, 0x9E));
            loadWonderImage(gWonderImageAsset, D_80129020, 0x9E);
        }
        if (D_80129028 == 0) {
            D_80129028 = allocateScrollerAssetBuffer(getWonderImageLoadSize(gWonderImageAsset, 0x9C));
            loadWonderImage(gWonderImageAsset, D_80129028, 0x9C);
        }
    }
    D_800D3D38 = 1;
}

