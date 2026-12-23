#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void * playPieceMoveSound();
extern char wonderPauseMenuSoundBank[];
extern char pieceAudioState[];

typedef struct { unsigned char pad_0[296]; float field_128; unsigned char pad_12C[4]; int field_130; } __repair_record_arg0;
/**
 * Advances one model animation toward its target, handles its completion event, and updates any active
 * rotation axes.
 */
void func_8009FF08(void *arg0, u8 arg1) {
    register f32 __repair_var_fs0_1;
    register f32 var_fs1;
    register void *temp_s0;

    temp_s0 = (((__repair_record_arg0*)arg0)->field_130) + (arg1 * 0x1D0);
    if ((*(f32 *)((s8 *)temp_s0 + 0x1BC)) != 0.0f) {
        if ((*(s32 *)((s8 *)temp_s0 + 0x1C0)) != 0) {
            (*(s32 *)((s8 *)temp_s0 + 0x1C0)) -= 1;
            return;
        }
        if ((*(u8 *)((s8 *)temp_s0 + 0x1C8)) == 3) {
            if ((*(f32 *)((s8 *)temp_s0 + 0x1B8)) >= 0.0f) {
                var_fs1 = (*(f32 *)((s8 *)temp_s0 + 0x1B8));
            } else {
                var_fs1 = -(*(f32 *)((s8 *)temp_s0 + 0x1B8));
            }
            if (((((__repair_record_arg0*)arg0)->field_128)) >= 0.0f) {
                __repair_var_fs0_1 = ((((__repair_record_arg0*)arg0)->field_128));
            } else {
                __repair_var_fs0_1 = -(((__repair_record_arg0*)arg0)->field_128);
            }
            if (__repair_var_fs0_1 <= var_fs1) {
                (*(s32 *)((s8 *)temp_s0 + 0x1C4)) = 1;
                (*(f32 *)((s8 *)temp_s0 + 0x1BC)) = 0.0f;
            }
        } else {
            if (((*(f32 *)((s8 *)temp_s0 + 0x1BC)) + (*(f32 *)((s8 *)temp_s0 + 0x1B8))) >= ((((__repair_record_arg0*)arg0)->field_128))) {
                (*(f32 *)((s8 *)temp_s0 + 0x1BC)) = (f32) (((((__repair_record_arg0*)arg0)->field_128)) - (*(f32 *)((s8 *)temp_s0 + 0x1B8)));
            }
            if ((*(f32 *)((s8 *)temp_s0 + 0x1B8)) >= (((__repair_record_arg0*)arg0)->field_128)) {
                (*(f32 *)((s8 *)temp_s0 + 0x1BC)) = 0.0f;
                (*(s32 *)((s8 *)temp_s0 + 0x1C4)) = 1;
                (*(f32 *)((s8 *)temp_s0 + 0x1B8)) = (f32) (((__repair_record_arg0*)arg0)->field_128);
                playPieceMoveSound((s32) &pieceAudioState, (s32) &wonderPauseMenuSoundBank, 0U);
            }
        }
        (*(f32 *)((s8 *)temp_s0 + 0x1B8)) += (*(f32 *)((s8 *)temp_s0 + 0x1BC));
        if (((*(f32 *)((s8 *)temp_s0 + 0x1AC)) != 0.0f) || ((*(f32 *)((s8 *)temp_s0 + 0x1B0)) != 0.0f) || ((*(f32 *)((s8 *)temp_s0 + 0x1B4)) != 0.0f)) {
            (*(f32 *)((s8 *)temp_s0 + 0x1C)) += (*(f32 *)((s8 *)temp_s0 + 0x1AC));
            (*(f32 *)((s8 *)temp_s0 + 0x20)) += (*(f32 *)((s8 *)temp_s0 + 0x1B0));
            (*(f32 *)((s8 *)temp_s0 + 0x24)) += (*(f32 *)((s8 *)temp_s0 + 0x1B4));
            if (((s32) (*(f32 *)((s8 *)temp_s0 + 0x1C)) % 360) == 0) {
                (*(f32 *)((s8 *)temp_s0 + 0x1AC)) = 0.0f;
            }
            if (((s32) (*(f32 *)((s8 *)temp_s0 + 0x20)) % 360) == 0) {
                (*(f32 *)((s8 *)temp_s0 + 0x1B0)) = 0.0f;
            }
            if (((s32) (*(f32 *)((s8 *)temp_s0 + 0x24)) % 360) == 0) {
                (*(f32 *)((s8 *)temp_s0 + 0x1B4)) = 0.0f;
            }
        }
    }
}

