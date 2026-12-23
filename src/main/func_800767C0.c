#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

M2C_UNK drawTiledTextureImage(M2C_UNK *, s32, s32, u16, s32, s32, s32, s32, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
extern void *gDisplayListHead;

typedef struct {
    char pad0[0x78];
    u8 m78;
    u8 m79;
    u16 m7A;
    u16 m7C;
    char pad7E[0x2];
    s32 m80;
    s32 m84;
    u8 m88;
    u8 m89;
    u8 m8A;
    u8 m8B;
    u8 m8C;
    char pad8D[0x3];
    f32 m90;
    f32 m94;
    u8 m98;
    u8 m99;
    u8 m9A;
    u8 m9B;
} Rec_func_800767C0_arg0;

/**
 * Advances the current frame of a circular display-list animation and decrements its optional delay.
 * When enabled, it updates a pulsing alpha value, then submits the selected frame in a display-list
 * batch.
 */
void func_800767C0(void *arg0) {
    if ((((Rec_func_800767C0_arg0 *) arg0)->m8A) != 0) {
        if ((s32)(((Rec_func_800767C0_arg0 *) arg0)->m8A) < (s32)(((Rec_func_800767C0_arg0 *) arg0)->m8B)) {
            if ((s32)(((Rec_func_800767C0_arg0 *) arg0)->m8B) > ((((Rec_func_800767C0_arg0 *) arg0)->m8A) + (((Rec_func_800767C0_arg0 *) arg0)->m78))) {
                (((Rec_func_800767C0_arg0 *) arg0)->m8B) = 0U;
                return;
            }
            if ((((Rec_func_800767C0_arg0 *) arg0)->m88) != 0) {
                if ((((Rec_func_800767C0_arg0 *) arg0)->m89) == 0) {
                    (((Rec_func_800767C0_arg0 *) arg0)->m89) = (((Rec_func_800767C0_arg0 *) arg0)->m88);
                    (((Rec_func_800767C0_arg0 *) arg0)->m79) = (u8)((s32)((((Rec_func_800767C0_arg0 *) arg0)->m79) + 1) % (s32)(((Rec_func_800767C0_arg0 *) arg0)->m78));
                    (((Rec_func_800767C0_arg0 *) arg0)->m8B) = (u8)((((Rec_func_800767C0_arg0 *) arg0)->m8B) + 1);
                    if ((((Rec_func_800767C0_arg0 *) arg0)->m8C) != 0) {
                        (((Rec_func_800767C0_arg0 *) arg0)->m94) = (((Rec_func_800767C0_arg0 *) arg0)->m94) + (((Rec_func_800767C0_arg0 *) arg0)->m90);
                        if ((f64)(((Rec_func_800767C0_arg0 *) arg0)->m94) >= 1.0) {
                            (((Rec_func_800767C0_arg0 *) arg0)->m94) = 1.0f;
                            (((Rec_func_800767C0_arg0 *) arg0)->m90) = (f32)((1.0 / (f64)(f32)((s32)(((Rec_func_800767C0_arg0 *) arg0)->m78) / 2)) * -1.0);
                        }
                        if ((f64)(((Rec_func_800767C0_arg0 *) arg0)->m94) <= 0.0) {
                            (((Rec_func_800767C0_arg0 *) arg0)->m94) = 0.0f;
                            (((Rec_func_800767C0_arg0 *) arg0)->m90) = (f32)(1.0 / (f64)(f32)((s32)(((Rec_func_800767C0_arg0 *) arg0)->m78) / 2));
                        }
                        (((Rec_func_800767C0_arg0 *) arg0)->m9B) = (u8)((((Rec_func_800767C0_arg0 *) arg0)->m94) * 255.0f);
                    }
                } else {
                    (((Rec_func_800767C0_arg0 *) arg0)->m89) = (u8)((((Rec_func_800767C0_arg0 *) arg0)->m89) - 1);
                }
            } else {
                if ((((Rec_func_800767C0_arg0 *) arg0)->m8C) != 0) {
                    (((Rec_func_800767C0_arg0 *) arg0)->m94) = (((Rec_func_800767C0_arg0 *) arg0)->m94) + (((Rec_func_800767C0_arg0 *) arg0)->m90);
                    if ((f64)(((Rec_func_800767C0_arg0 *) arg0)->m94) >= 1.0) {
                        (((Rec_func_800767C0_arg0 *) arg0)->m94) = 1.0f;
                        (((Rec_func_800767C0_arg0 *) arg0)->m90) = (f32)((1.0 / (f64)(f32)((s32)(((Rec_func_800767C0_arg0 *) arg0)->m78) / 2)) * -1.0);
                    }
                    if ((f64)(((Rec_func_800767C0_arg0 *) arg0)->m94) <= 0.0) {
                        (((Rec_func_800767C0_arg0 *) arg0)->m94) = 0.0f;
                        (((Rec_func_800767C0_arg0 *) arg0)->m90) = (f32)(1.0 / (f64)(f32)((s32)(((Rec_func_800767C0_arg0 *) arg0)->m78) / 2));
                    }
                    (((Rec_func_800767C0_arg0 *) arg0)->m9B) = (u8)((((Rec_func_800767C0_arg0 *) arg0)->m94) * 255.0f);
                }
                (((Rec_func_800767C0_arg0 *) arg0)->m79) = (u8)((s32)((((Rec_func_800767C0_arg0 *) arg0)->m79) + 1) % (s32)(((Rec_func_800767C0_arg0 *) arg0)->m78));
                (((Rec_func_800767C0_arg0 *) arg0)->m8B) = (u8)((((Rec_func_800767C0_arg0 *) arg0)->m8B) + 1);
            }
            beginDisplayListBatch(&gDisplayListHead);
            drawTiledTextureImage(&gDisplayListHead, *(s32 *)((((Rec_func_800767C0_arg0 *) arg0)->m80) + (((Rec_func_800767C0_arg0 *) arg0)->m79) * 4), *(s32 *)((((Rec_func_800767C0_arg0 *) arg0)->m84) + (((Rec_func_800767C0_arg0 *) arg0)->m79) * 4), (((Rec_func_800767C0_arg0 *) arg0)->m7A), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m7C), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m98), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m99), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m9A), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m9B));
            finishDisplayListBatch(&gDisplayListHead);
            return;
        }
        (((Rec_func_800767C0_arg0 *) arg0)->m8B) = (u8)((((Rec_func_800767C0_arg0 *) arg0)->m8B) + 1);
        return;
    }
    if ((((Rec_func_800767C0_arg0 *) arg0)->m88) != 0) {
        if ((((Rec_func_800767C0_arg0 *) arg0)->m89) == 0) {
            (((Rec_func_800767C0_arg0 *) arg0)->m89) = (((Rec_func_800767C0_arg0 *) arg0)->m88);
            (((Rec_func_800767C0_arg0 *) arg0)->m79) = (u8)((s32)((((Rec_func_800767C0_arg0 *) arg0)->m79) + 1) % (s32)(((Rec_func_800767C0_arg0 *) arg0)->m78));
        } else {
            (((Rec_func_800767C0_arg0 *) arg0)->m89) = (u8)((((Rec_func_800767C0_arg0 *) arg0)->m89) - 1);
        }
    } else {
        (((Rec_func_800767C0_arg0 *) arg0)->m79) = (u8)((s32)((((Rec_func_800767C0_arg0 *) arg0)->m79) + 1) % (s32)(((Rec_func_800767C0_arg0 *) arg0)->m78));
    }
    beginDisplayListBatch(&gDisplayListHead);
    drawTiledTextureImage(&gDisplayListHead, *(s32 *)((((Rec_func_800767C0_arg0 *) arg0)->m80) + (((Rec_func_800767C0_arg0 *) arg0)->m79) * 4), *(s32 *)((((Rec_func_800767C0_arg0 *) arg0)->m84) + (((Rec_func_800767C0_arg0 *) arg0)->m79) * 4), (((Rec_func_800767C0_arg0 *) arg0)->m7A), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m7C), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m98), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m99), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m9A), (s32)(((Rec_func_800767C0_arg0 *) arg0)->m9B));
    finishDisplayListBatch(&gDisplayListHead);
}

