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

s32 reportAssertionFailure(s32 *, s32 *, s32); /* extern */
s32 destroyLandfillEntries(void *);                      /* extern */
s32 freeStatusIconImage();                            /* extern */
s32 finishLandfillDestruction(void *);                      /* extern */
s32 freeHeapBlock(s32);                         /* extern */

/**
 * Releases the resources owned by a landfill of the selected type, then frees and clears its record.
 */
void func_80072988(u8 *landfill) {

    switch (((*(u8 *)((s8 *)landfill + 5)))) {
        case 0:
            destroyLandfillEntries(landfill + 8);
            freeStatusIconImage();
            break;
        case 1:
            destroyLandfillEntries(landfill + 8);
            freeStatusIconImage();
            finishLandfillDestruction(landfill + 0x30);
            break;
        case 2:
            destroyLandfillEntries(landfill + 8);
            freeStatusIconImage();
            break;
        default:
            reportAssertionFailure("Invalid Landfill type", "landfill.c", 0x133);
            break;
    }
    freeHeapBlock((*(s32 *)((s8 *)landfill + 0)));
    (*(s32 *)((s8 *)landfill + 0)) = 0;
    (*(s8 *)((s8 *)landfill + 4)) = 0;
    (*(u8 *)((s8 *)landfill + 5)) = 0U;
}

