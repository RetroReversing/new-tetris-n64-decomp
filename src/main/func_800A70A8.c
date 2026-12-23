#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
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

void applyJointMotionByMode(void *, f32); /* matched callee */
M2C_UNK clearAnimationGroupValues(s32);                         /* extern */
M2C_UNK advanceAnimationChannels(s32);                         /* extern */

/**
 * Advances animation channels in each linked group and applies nonzero group rates. It also advances
 * the animation state's frame counter by its update count.
 */
void func_800A70A8(void *animationState) {
    f32 groupRate;
    s32 channelCount2;
    s32 channelData;
    s32 channelCount;
    s32 updateCount;
    void *firstGroup;
    u8 *channelPointer;
    void *group;

    if (M2C_FIELD(animationState, u8 *, 5) != 0) {
        firstGroup = M2C_FIELD(animationState, M2C_UNK **, 0x1D0);
        if (firstGroup != NULL) {
            group = firstGroup;
            if (firstGroup != NULL) {
                do {
                    channelCount = M2C_FIELD(group, s32 *, 0x24);
                    channelData = M2C_FIELD(group, s32 *, 0x28);
                    if (channelCount != 0) {
                        do {
                            updateCount = M2C_FIELD(animationState, u8 *, 5);
                            if (updateCount != 0) {
                                do {
                                    advanceAnimationChannels(channelData);
                                    updateCount -= 1;
                                } while (updateCount != 0);
                            }
                            clearAnimationGroupValues(channelData);
                            channelCount -= 1;
                            channelData += 0x24;
                        } while (channelCount != 0);
                    }
                    group = M2C_FIELD(group, M2C_UNK **, 0xC);
                } while (group != NULL);
                group = M2C_FIELD(animationState, M2C_UNK **, 0x1D0);
            }
            if (group != NULL) {
                do {
                    groupRate = M2C_FIELD(group, f32 *, 0x18);
                    if ((f64) groupRate != 0.0) {
                        channelCount2 = M2C_FIELD(group, s32 *, 0x24);
                        channelPointer = M2C_FIELD(group, M2C_UNK **, 0x28);
                        if (channelCount2 != 0) {
                            do {
                                applyJointMotionByMode(channelPointer, groupRate);
                                channelCount2 -= 1;
                                channelPointer += 0x24;
                            } while (channelCount2 != 0);
                        }
                    }
                    group = M2C_FIELD(group, M2C_UNK **, 0xC);
                } while (group != NULL);
            }
            M2C_FIELD(animationState, u16 *, 6) += M2C_FIELD(animationState, u8 *, 5);
        }
    }
}

