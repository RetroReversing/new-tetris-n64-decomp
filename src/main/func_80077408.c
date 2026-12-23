#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* adapted from similar verified C in loadWonderImageRowMap (matched), with its names changed by decompdecomp */
extern void waitForAssetTransfers(void);
extern s32 getWonderImageLoadSize(s32, s32);
extern void *allocateScrollerAssetBuffer(s32);
extern void loadWonderImage(void *, u16 *, s32);
extern s32 gWonderImageAsset;

struct __table_4_s16 { char pad[0x4]; s16 a[1]; };
typedef struct Rec_func_80077610_arg0 {
    void * m0;
    u8 pad4[0x70];
    s16 m74;
    s16 m76;
} Rec_func_80077610_arg0;
/**
 * Loads the Wonder image asset and dimensions, then records a usable palette column for each of its 46
 * rows.
 */
void func_80077408(Rec_func_80077610_arg0 *image, s32 loadMode) {
    s32 row;

    if (loadMode != 0) {
        waitForAssetTransfers();
        image->m0 = allocateScrollerAssetBuffer(getWonderImageLoadSize((s32)&gWonderImageAsset, loadMode));
        loadWonderImage(&gWonderImageAsset, image->m0, loadMode);
        image->m74 = *(u16 *)image->m0;
        image->m76 = (s16)(*(u16 *)((u8 *)image->m0 + 2) / 46);
        row = 0;
        do {
            ((struct __table_4_s16 *)(image))->a[row] = image->m74 - 1;
            if ((*(u8 *)(((struct __table_4_s16 *)(image))->a[row] + (u32)row * image->m74 * image->m76 + (u32)image->m0 + 8) & 0xF0) == 0xF0) {
                do {
                    (((struct __table_4_s16 *)(image))->a[row]) -= 1;
                } while ((*(u8 *)((u32)image->m0 + ((u32)row * image->m74 * image->m76 + ((struct __table_4_s16 *)(image))->a[row]) + 8) & 0xF0) == 0xF0);
            }
            ((struct __table_4_s16 *)(image))->a[row] = ((struct __table_4_s16 *)(image))->a[row] + 1;
            if (((struct __table_4_s16 *)(image))->a[row] < 2) {
                ((struct __table_4_s16 *)(image))->a[row] = image->m74 - 1;
            }
        } while (++row < 46);
    }
}

