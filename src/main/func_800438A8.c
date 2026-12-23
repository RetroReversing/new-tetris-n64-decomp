#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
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

s32 getHallOfFamePage(s8);
void initializeOptionalDisplayTransforms(s32 **, u8);
void clearHallOfFameTransition(void *);
s32 chooseRandomPieceVariant(s32, s32);
void enableHallOfFameDisplayFlag(s32 *);
void setHallOfFameEntryFlag(s32 *);
void clearHallOfFameEntryFlag(s32 *);
extern s32 D_800CF4D8[];
extern s32 D_800CF70C[];
extern u8 D_800E1F70;

/**
 * Initializes the hall of fame entry list, applies page-specific transitions, and offsets later
 * entries for a staggered display.
 */
void func_800438A8(void *menuState) {
    register s32 rotationOffset;

    M2C_FIELD(menuState, s32 **, 8) = (s32 **) D_800CF4D8[M2C_FIELD(menuState, s8 *, 1)];
    M2C_FIELD(menuState, s32 *, 4) = D_800CF70C[M2C_FIELD(menuState, s8 *, 1)];
    D_800E1F70 = 0;
    if (*M2C_FIELD(menuState, s32 **, 8) != 0) {
        do {
            initializeOptionalDisplayTransforms(M2C_FIELD(menuState, s32 **, 8)[D_800E1F70], 1);
            if (getHallOfFamePage(M2C_FIELD(menuState, s8 *, 1)) >= 3) {
                if (D_800E1F70 != 1) {
                    enableHallOfFameDisplayFlag(*(s32 *) M2C_FIELD(menuState, s32 **, 8)[D_800E1F70]);
                }
                if (D_800E1F70 == 2) {
                    clearHallOfFameEntryFlag(*(s32 *) M2C_FIELD(menuState, s32 **, 8)[D_800E1F70]);
                } else {
                    setHallOfFameEntryFlag(*(s32 *) M2C_FIELD(menuState, s32 **, 8)[D_800E1F70]);
                }
                if (D_800E1F70 == 3) {
                    M2C_FIELD(M2C_FIELD(menuState, s32 **, 8)[D_800E1F70], u8 *, 0x20) |= 4;
                }
            } else {
                if (D_800E1F70 != 0) {
                    enableHallOfFameDisplayFlag(*(s32 *) M2C_FIELD(menuState, s32 **, 8)[D_800E1F70]);
                }
                if (D_800E1F70 == 2) {
                    M2C_FIELD(M2C_FIELD(menuState, s32 **, 8)[D_800E1F70], u8 *, 0x20) |= 4;
                }
                if (D_800E1F70 == 1) {
                    clearHallOfFameEntryFlag(*(s32 *) M2C_FIELD(menuState, s32 **, 8)[D_800E1F70]);
                } else {
                    setHallOfFameEntryFlag(*(s32 *) M2C_FIELD(menuState, s32 **, 8)[D_800E1F70]);
                }
            }
            if (((getHallOfFamePage(M2C_FIELD(menuState, s8 *, 1)) >= 3) && ((s32) D_800E1F70 >= 4)) || ((getHallOfFamePage(M2C_FIELD(menuState, s8 *, 1)) < 3) && ((s32) D_800E1F70 >= 3))) {
                rotationOffset = chooseRandomPieceVariant(0, 3);
                M2C_FIELD(M2C_FIELD(menuState, s32 **, 8)[D_800E1F70], f32 *, 0x14) += (f32) (rotationOffset * 0x5A);
            }
            clearHallOfFameTransition(M2C_FIELD(menuState, s32 **, 8)[D_800E1F70]);
            D_800E1F70 += 1;
        } while (M2C_FIELD(menuState, s32 **, 8)[D_800E1F70] != 0);
    }
}

