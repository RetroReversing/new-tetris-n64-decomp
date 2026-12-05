#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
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

M2C_UNK func_80052A00(s32);                         /* extern */
M2C_UNK func_80053DC0(s32);                         /* extern */
M2C_UNK func_8005FC78();                            /* extern */
M2C_UNK func_800661A0(s32);                         /* extern */
M2C_UNK func_80067D50(s32);                         /* extern */
M2C_UNK func_80068940();                            /* extern */
M2C_UNK func_8006AE58(s32);                         /* extern */
M2C_UNK func_8006CF08(M2C_UNK *, M2C_UNK *);        /* extern */
M2C_UNK func_8006ECC0();                            /* extern */

void func_8005447C(s32 arg0) {
int *__repair_home0 = &arg0;

    func_8005FC78();
    func_8006CF08("AFTER", "GameCamera_Render");
    func_8006ECC0();
    func_8006CF08("AFTER", "MobileCubes_Render");
    func_80067D50((*__repair_home0) + 0x830);
    func_8006CF08("AFTER", "CurrentPiece_Render");
    func_800661A0((*__repair_home0) + 0x51F0);
    func_8006CF08("AFTER", "PieceHold_Render");
    func_80068940();
    func_8006CF08("AFTER", "NextPieces_Render");
    func_80052A00((*__repair_home0) + 0x6808);
    func_8006CF08("AFTER", "GameStats_Render");
    func_8006AE58((*__repair_home0) + 0x44C);
    func_8006CF08("AFTER", "Multisquares_RenderGlows");
    func_80053DC0((*__repair_home0) + 8);
    func_8006CF08("AFTER", "FrameAct_Render");
}

