#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void reportAssertionFailure(s32, s32, s32);
extern u16 *finishBannerTextureType0;
extern u16 *finishBannerTextureType1;
extern u16 *finishBannerTextureType2;

/**
 * Selects one of three finish banner textures, centers it in the supplied bounds, and initializes its
 * scale and movement fields.
 */
void func_80052BE4(void *banner, s32 bannerType) {
    switch (bannerType) {
        case 0:
            *(u16 **) banner = finishBannerTextureType0;
            break;
        case 1:
            *(u16 **) banner = finishBannerTextureType1;
            break;
        case 2:
            *(u16 **) banner = finishBannerTextureType2;
            break;
        default:
            reportAssertionFailure((s32) "invalid type", (s32) "gamefinish.c", 0x7F);
            break;
    }
    *(s16 *)((s8 *) banner + 4) = *(s16 *)((s8 *) banner + 8) - ((s32) **(u16 **) banner >> 1);
    *(s16 *)((s8 *) banner + 6) = *(s16 *)((s8 *) banner + 0xA) - ((s32) *(u16 *)((s8 *) *(u16 **) banner + 2) >> 1);
    *(s16 *)((s8 *) banner + 0x10) = 0x3C00;
    *(s16 *)((s8 *) banner + 0x12) = -*(s16 *)((s8 *) banner + 0x10) / 150;
    *(s16 *)((s8 *) banner + 0xC) = 0;
    *(s16 *)((s8 *) banner + 0xE) = 0x333;
    *(s16 *)((s8 *) banner + 0x14) = 0;
    *(s16 *)((s8 *) banner + 0x16) = 0xCC;
}

