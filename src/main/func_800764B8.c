#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    /* 0x00 */ u16 unk_00[0x1E];
    /* 0x3C */ u16 unk_3C[0x1E];
    /* 0x78 */ u8 unk_78;
    /* 0x79 */ u8 unk_79[7];
    /* 0x80 */ s32 *unk_80;
    /* 0x84 */ s32 *unk_84;
    /* 0x88 */ u8 unk_88[4];
    /* 0x8C */ u8 unk_8C;
    /* 0x8D */ u8 unk_8D[3];
    /* 0x90 */ f32 unk_90;
    /* 0x94 */ f32 unk_94;
} S_D_800D1030;

extern void waitForAssetTransfers(void);
extern void loadWonderImage(void *, s32, s32);
extern s32 getWonderImageLoadSize(void *, s32);
extern s32 allocateScrollerAssetBuffer(s32);
extern s32 D_5206B0;

/**
 * Allocates storage and loads each configured Wonder scene image pair, then initializes the optional
 * fade step.
 */
void func_800764B8(S_D_800D1030 *scene) {
    s32 imageIndex;

    waitForAssetTransfers();
    scene->unk_80 = (s32 *)allocateScrollerAssetBuffer(scene->unk_78 * 4);
    scene->unk_84 = (s32 *)allocateScrollerAssetBuffer(scene->unk_78 * 4);
    imageIndex = 0;
    if ((s32)scene->unk_78 > 0) {
        do {
            scene->unk_80[imageIndex] = allocateScrollerAssetBuffer(getWonderImageLoadSize(&D_5206B0, scene->unk_00[imageIndex]));
            loadWonderImage(&D_5206B0, scene->unk_80[imageIndex], scene->unk_00[imageIndex]);
            if (scene->unk_3C[imageIndex] != 0) {
                scene->unk_84[imageIndex] = allocateScrollerAssetBuffer(getWonderImageLoadSize(&D_5206B0, scene->unk_3C[imageIndex]));
                loadWonderImage(&D_5206B0, scene->unk_84[imageIndex], scene->unk_3C[imageIndex]);
            }
        } while (++imageIndex < (s32)scene->unk_78);
    }
    if (scene->unk_8C != 0) {
        scene->unk_90 = (f32)(1.0 / (f64)(f32)((s32)scene->unk_78 / 2));
        scene->unk_94 = 0.0f;
    }
}

