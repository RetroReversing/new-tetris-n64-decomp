#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

extern s32 getGameUpdateDelta(void);
extern void setHallOfFameTextPosition(void *, f32, f32, f32);
extern void buildObjectRotationMatrix(s32, f32, f32, f32);
extern void clearControllerPakRequestState(void *);
extern void setHallOfFameTextFlag(char *, int);
extern s32 updateModelAnimation(s32, s32);
extern u8 *gDisplayListHead;

/**
 * Updates a hall of fame text object’s reveal and transform state, then emits the display-list
 * commands needed to draw it.
 */
void func_80077098(void *textObject) {
    register s32 characterAdvance;
    void *sp38;
    void *sp34;
    void *sp30;
    void *sp2C;
    void *sp28;
    void *sp24;

    if (M2C_FIELD(textObject, s8 **, 0) == NULL) {
        return;
    }
    if (M2C_FIELD(textObject, s32 *, 0x2C) != 0) {
        if (M2C_FIELD(textObject, u8 *, 0x20) & 2) {
            clearControllerPakRequestState(M2C_FIELD(textObject, s8 **, 0));
            setHallOfFameTextFlag(M2C_FIELD(textObject, s8 **, 0), 0);
            M2C_FIELD(textObject, u8 *, 0x20) = (u8) (M2C_FIELD(textObject, u8 *, 0x20) & ~2);
        }
        if (M2C_FIELD(textObject, u8 *, 0x20) & 4) {
            M2C_FIELD(textObject, u8 *, 0x20) = (u8) (M2C_FIELD(textObject, u8 *, 0x20) | 1);
        }
        if (M2C_FIELD(textObject, u8 *, 0x20) & 1) {
            characterAdvance = getGameUpdateDelta() & 0xFF;
        } else {
            characterAdvance = 0;
        }
        if (M2C_FIELD(textObject, u8 *, 0x20) & 4) {
            characterAdvance = 2;
        }
        setHallOfFameTextFlag(M2C_FIELD(textObject, s8 **, 0), characterAdvance);
    }
    if (M2C_FIELD(textObject, u8 *, 0x20) & 0x10) {
        buildObjectRotationMatrix((s32) M2C_FIELD(textObject, s8 **, 0), M2C_FIELD(textObject, f32 *, 0x14), M2C_FIELD(textObject, f32 *, 0x18), M2C_FIELD(textObject, f32 *, 0x1C));
    }
    if (M2C_FIELD(textObject, u8 *, 0x20) & 8) {
        setHallOfFameTextPosition(M2C_FIELD(textObject, s8 **, 0), M2C_FIELD(textObject, f32 *, 8), M2C_FIELD(textObject, f32 *, 0xC), M2C_FIELD(textObject, f32 *, 0x10));
    }
    sp38 = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp38, s32 *, 0) = 0xE7000000;
    M2C_FIELD(sp38, s32 *, 4) = 0;
    sp34 = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp34, s32 *, 0) = 0xED000000;
    M2C_FIELD(sp34, s32 *, 4) = 0x63C4AC;
    sp30 = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp30, s32 *, 0) = 0xDB040004;
    M2C_FIELD(sp30, s32 *, 4) = 1;
    sp2C = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp2C, s32 *, 0) = 0xDB04000C;
    M2C_FIELD(sp2C, s32 *, 4) = 1;
    sp28 = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp28, s32 *, 0) = 0xDB040014;
    M2C_FIELD(sp28, s32 *, 4) = 0xFFFF;
    sp24 = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp24, s32 *, 0) = 0xDB04001C;
    M2C_FIELD(sp24, s32 *, 4) = 0xFFFF;
    gDisplayListHead = (u8 *) updateModelAnimation((s32) gDisplayListHead, (s32) M2C_FIELD(textObject, s8 **, 0));
    if (M2C_FIELD(textObject, s32 *, 0x2C) != 0) {
        if (M2C_FIELD(textObject, u8 *, 0x20) & 4) {
            M2C_FIELD(textObject, u8 *, 0x20) = (u8) (M2C_FIELD(textObject, u8 *, 0x20) & ~1);
            M2C_FIELD(textObject, u8 *, 0x20) = (u8) (M2C_FIELD(textObject, u8 *, 0x20) & ~4);
        }
    }
}

