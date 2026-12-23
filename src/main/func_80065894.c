#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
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

s32 renderPieceAnimation(s8 *);                        /* extern */
s32 setTrailPieceCount(u16);                         /* extern */

typedef struct {
    u8 m0;
    u8 m1;
    s16 m2;
    char pad4[0x4];
    u16 m8;
    char padA[0x6];
    s8 m10;
} Rec_func_80065894_arg0;

/**
 * Updates an active piece animation's position from its base coordinate and current progress, then
 * selects and renders the frame. In the sentinel mode it updates the stored coordinate using a fixed
 * shift.
 */
void func_80065894(u8 *arg0) {
    s8 *sp1C;

    if ((((Rec_func_80065894_arg0 *) arg0)->m0) != 0) {
        loop_goto_1:
        {
 sp1C = arg0 + 0x10;
        }
        if (!(0))
        {
        if ((((Rec_func_80065894_arg0 *) arg0)->m1) == 0xFF) {
            (((Rec_func_80065894_arg0 *) arg0)->m10) = (s8) ((s16) (((Rec_func_80065894_arg0 *) arg0)->m2) >> 4);
        } else {
            *sp1C = (s8) ((s32) ((((Rec_func_80065894_arg0 *) arg0)->m2) * (((Rec_func_80065894_arg0 *) arg0)->m1)) >> 0xC);
        }
        setTrailPieceCount((((Rec_func_80065894_arg0 *) arg0)->m8));
        renderPieceAnimation(sp1C);
    }
        else {
            goto loop_goto_1;
        }}
}

