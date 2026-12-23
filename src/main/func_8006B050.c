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

void reportGameError(u8 *, void *);
extern void *gWonderImageAllocation;

typedef struct MultisquarePosition {
    s16 x;
    s16 y;
} MultisquarePosition;

/** Initializes a multisquare glow's mode and screen origin based on its unit size. */
void func_8006B050(void *effect, MultisquarePosition worldPosition, u8 unitSize) {
    u16 screenWidth;
    u16 screenHeight;

    M2C_FIELD(effect, s8 *, 0) = 1;
    M2C_FIELD(effect, u8 *, 6) = 0x40U;
    M2C_FIELD(effect, s16 *, 2) = 0;
    M2C_FIELD(effect, s16 *, 4) = (s16) (0x8000 / (s32) M2C_FIELD(effect, u8 *, 6));
    M2C_FIELD(effect, u8 *, 0xC) = 0xFF;
    switch (unitSize) {
    case 0xB:
        M2C_FIELD(effect, s8 *, 1) = 0;
        screenWidth = M2C_FIELD(gWonderImageAllocation, u16 *, 0);
        screenHeight = M2C_FIELD(gWonderImageAllocation, u16 *, 2);
        M2C_FIELD(effect, s16 *, 8) = (s16) ((worldPosition.x >> 2) - ((s32) (screenWidth - 0x2C) >> 1));
        M2C_FIELD(effect, s16 *, 0xA) = (s16) ((worldPosition.y >> 2) - ((s32) (screenWidth - 0x2C) >> 1));
        break;
    case 0xA:
        M2C_FIELD(effect, s8 *, 1) = 1;
        screenWidth = M2C_FIELD(gWonderImageAllocation, u16 *, 0);
        screenHeight = M2C_FIELD(gWonderImageAllocation, u16 *, 2);
        M2C_FIELD(effect, s16 *, 8) = (s16) ((worldPosition.x >> 2) - ((s32) (screenWidth - 0x28) >> 1));
        M2C_FIELD(effect, s16 *, 0xA) = (s16) ((worldPosition.y >> 2) - ((s32) (screenWidth - 0x28) >> 1));
        break;
    case 8:
        M2C_FIELD(effect, s8 *, 1) = 2;
        screenWidth = M2C_FIELD(gWonderImageAllocation, u16 *, 0);
        screenHeight = M2C_FIELD(gWonderImageAllocation, u16 *, 2);
        M2C_FIELD(effect, s16 *, 8) = (s16) ((worldPosition.x >> 2) - ((s32) (screenWidth - 0x20) >> 1));
        M2C_FIELD(effect, s16 *, 0xA) = (s16) ((worldPosition.y >> 2) - ((s32) (screenWidth - 0x20) >> 1));
        break;
    default:
        reportGameError("Invalid unitSize, multsiquareglow.c", "MultisquareGlow:Init");
        break;
    }
}
