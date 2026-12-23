#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))
#define P(a) F(a, s8 *, 0x124)

extern void waitForAssetTransfers(void);
extern void freeHeapBlock(void *);
extern s8 controllerDeviceState[];
extern s8 D_800D5180[];
extern s8 D_800D5850[];
extern s8 D_800D5D48[];
extern s32 D_80129020;
extern s32 D_80129024;
extern s32 D_80129028;

/**
 * Frees the graphics resources attached to each scene object and clears released resource pointers.
 */
void func_8008FF78(void *scene) {
    u8 objectIndex;
    u8 animationIndex;
    s8 *objectData;
    u8 *animationData;
    s8 *modelData;

    waitForAssetTransfers();
    if ((P(scene) == D_800D5850) || (P(scene) == D_800D5D48) || (P(scene) == controllerDeviceState) || (P(scene) == D_800D5180)) {
        if (D_80129028 != 0) {
            freeHeapBlock((void *)D_80129028);
            D_80129028 = 0;
        }
        if (D_80129020 != 0) {
            freeHeapBlock((void *)D_80129020);
            D_80129020 = 0;
        }
        if (D_80129024 != 0) {
            freeHeapBlock((void *)D_80129024);
            D_80129024 = 0;
        }
    }
    for (objectIndex = 0; (F(P(scene) + (objectIndex * 0x38), u16, 0x24) & 0x8000) != 0x8000; objectIndex++) {
        if (F(P(scene) + (objectIndex * 0x38), u16, 0x24) & 0x1000) {
            objectData = F(P(scene) + (objectIndex * 0x38), s8 *, 0x30);
            if (*F(objectData, s32 *, 0x3AC) != 0) {
                freeHeapBlock((void *)F(objectData, s32, 4));
                freeHeapBlock((void *)F(objectData, s32, 0x28));
            }
        }
        if (F(P(scene) + (objectIndex * 0x38), u16, 0x24) & 0x400) {
            animationData = F(P(scene) + (objectIndex * 0x38), u8 *, 0x30);
            for (animationIndex = 0; animationIndex < *animationData; animationIndex++) {
                if (F(F(animationData, s32 *, 8) + (animationIndex * 2), s32, 0) != 0) {
                    if (F(F(animationData, u8 *, 4) + (animationIndex * 0x24), s32, 0) != 0) {
                        freeHeapBlock((void *)F(F(animationData, u8 *, 4) + (animationIndex * 0x24), s32, 0));
                        F(F(animationData, u8 *, 4) + (animationIndex * 0x24), s32, 0) = 0;
                    }
                    if (F(F(animationData, u8 *, 4) + (animationIndex * 0x24), s32, 4) != 0) {
                        freeHeapBlock((void *)F(F(animationData, u8 *, 4) + (animationIndex * 0x24), s32, 4));
                        F(F(animationData, u8 *, 4) + (animationIndex * 0x24), s32, 4) = 0;
                    }
                }
            }
        }
        if (F(P(scene) + (objectIndex * 0x38), u16, 0x24) & 0x200) {
            modelData = F(P(scene) + (objectIndex * 0x38), s8 *, 0x30);
            freeHeapBlock((void *)F(modelData, s32, 0x14));
        }
        if (F(P(scene) + (objectIndex * 0x38), u16, 0x24) & 2) {
            if (F(P(scene) + (objectIndex * 0x38), s32, 0) != 0) {
                freeHeapBlock((void *)F(P(scene) + (objectIndex * 0x38), s32, 0));
                F(P(scene) + (objectIndex * 0x38), s32, 0) = 0;
            }
            if (F(P(scene) + (objectIndex * 0x38), s32, 4) != 0) {
                freeHeapBlock((void *)F(P(scene) + (objectIndex * 0x38), s32, 4));
                F(P(scene) + (objectIndex * 0x38), s32, 4) = 0;
            }
        }
    }
}

