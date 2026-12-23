#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

s32 func_800B6A90(s32);                             /* extern */

/**
 * Removes a task from the render state's linked list, updating either the previous task's link or the
 * list head, while preserving interrupt state.
 */
void func_8005EDC4(void *renderState, M2C_UNK **task) {
    M2C_UNK *currentTask;
    M2C_UNK *previousTask;
    s32 interruptState;

    currentTask = M2C_FIELD(renderState, M2C_UNK **, 0x260);
    previousTask = NULL;
    interruptState = func_800B6A90(1);
    if (currentTask != NULL) {
loop_1:
        if ((s32)currentTask == (s32)task) {
            if (previousTask != NULL) {
                *previousTask = *task;
            } else {
                M2C_FIELD(renderState, M2C_UNK **, 0x260) = (M2C_UNK *) *task;
            }
        } else {
            do { previousTask = currentTask; currentTask = *currentTask; } while (0);
            if (currentTask != NULL) {
                goto loop_1;
            }
        }
    }
    func_800B6A90(interruptState);
}

