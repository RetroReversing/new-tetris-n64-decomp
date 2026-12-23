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

M2C_UNK updateWonderParticles(s32, u16, u8, u8);            /* extern */
M2C_UNK rasterizeCircularParticles(s32, u16, u8, u8, s32);       /* extern */
M2C_UNK updateEndScrollerRows(void *);                      /* extern */
extern u16 gEndScrollerPlayerIndex;

struct __rows_arg0_4 { char pad[0xc]; struct { s32 m0; } e[1]; };
/**
 * Updates end scroller rows and advances its wonder particles, then draws the particles into the
 * scroller grid. Called while rendering the end screen.
 */
void func_80074EC4(u8 *scrollerState) {
    updateEndScrollerRows(scrollerState);
    updateWonderParticles(M2C_FIELD(scrollerState, s32 *, 8), M2C_FIELD(scrollerState, u16 *, 4), M2C_FIELD(scrollerState, u8 *, 0x14), M2C_FIELD(scrollerState, u8 *, 0x15));
    rasterizeCircularParticles(M2C_FIELD(scrollerState, s32 *, 8), M2C_FIELD(scrollerState, u16 *, 4), M2C_FIELD(scrollerState, u8 *, 0x14), M2C_FIELD(scrollerState, u8 *, 0x15), (((struct __rows_arg0_4 *)scrollerState)->e[gEndScrollerPlayerIndex].m0));
}

