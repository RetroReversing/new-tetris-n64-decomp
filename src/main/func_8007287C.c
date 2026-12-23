#include "decompdecomp_sync_900c37162cc647dff62b.h"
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
s32 initializeLandfillEntries(void *, s32);             /* extern */
s32 initializePlayerIndicators(void *);                      /* extern */
s32 loadLandfillScrollerStatusIcon();                            /* extern */
s32 initializeLandfillScrollerState(void *);                      /* extern */
s32 allocateScrollerAssetBuffer(s32);                             /* extern */
extern u8 numberOfActivePlayers;

/**
 * Initializes the landfill state and allocates scroller assets, then sets up indicators and
 * mode-specific scrolling for the selected landfill type.
 */
void func_8007287C(u8 *landfillState) {

    (*(s8 *)((s8 *)landfillState + 4)) = 0;
    (*(s32 *)((s8 *)landfillState + 0)) = allocateScrollerAssetBuffer(numberOfActivePlayers * 0x24);
    switch (((*(u8 *)((s8 *)landfillState + 5)))) {
        case 0:
            loadLandfillScrollerStatusIcon();
            initializePlayerIndicators(landfillState + 8);
            initializeLandfillEntries(landfillState + 8, 0);
            return;
        case 1:
            loadLandfillScrollerStatusIcon();
            initializePlayerIndicators(landfillState + 8);
            initializeLandfillScrollerState(landfillState + 0x30);
            return;
        case 2:
            loadLandfillScrollerStatusIcon();
            initializePlayerIndicators(landfillState + 8);
            return;
    }
    reportAssertionFailure("Invalid Landfill type", "landfill.c", 0x114);
    return;
}

