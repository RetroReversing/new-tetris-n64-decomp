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

M2C_UNK func_800B3BFC(M2C_UNK *);                   /* extern */
extern M2C_UNK D_800E0360;

void func_8009D400(u16 arg0) {
    if (arg0 & 1) {
        func_800B3BFC("GUI_TITLE ");
    }
    if (arg0 & 2) {
        func_800B3BFC("GUI_PIC ");
    }
    if (arg0 & 4) {
        func_800B3BFC("GUI_FUNC ");
    }
    if (arg0 & 8) {
        func_800B3BFC("GUI_NULL ");
    }
    if (arg0 & 0x10) {
        func_800B3BFC("GUI_MENU ");
    }
    if (arg0 & 0x20) {
        func_800B3BFC("GUI_DIS ");
    }
    if (arg0 & 0x40) {
        func_800B3BFC("GUI_CENTX ");
    }
    if (arg0 & 0x80) {
        func_800B3BFC("GUI_CENTY ");
    }
    if (arg0 & 0x100) {
        func_800B3BFC("GUI_NUM ");
    }
    if (arg0 & 0x200) {
        func_800B3BFC("GUI_TEXTBOX ");
    }
    if (arg0 & 0x400) {
        func_800B3BFC("GUI_TOGGLE ");
    }
    if (arg0 & 0x800) {
        func_800B3BFC("GUI_WINDOW ");
    }
    if (arg0 & 0x1000) {
        func_800B3BFC("GUI_SLIDER ");
    }
    if (arg0 & 0x8000) {
        func_800B3BFC("GUI_QUIT ");
    }
    func_800B3BFC(&D_800E0360);
}

