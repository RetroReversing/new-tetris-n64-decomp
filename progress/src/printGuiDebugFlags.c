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

M2C_UNK audioDebugPrint(M2C_UNK *);                   /* extern */
extern M2C_UNK guiDebugFlagPrintTerminator;

/**
 * Prints the text label for each enabled GUI debug flag, then prints the shared trailing format
 * string.
 */
void printGuiDebugFlags(u16 flags) {
    if (flags & 1) {
        audioDebugPrint("GUI_TITLE ");
    }
    if (flags & 2) {
        audioDebugPrint("GUI_PIC ");
    }
    if (flags & 4) {
        audioDebugPrint("GUI_FUNC ");
    }
    if (flags & 8) {
        audioDebugPrint("GUI_NULL ");
    }
    if (flags & 0x10) {
        audioDebugPrint("GUI_MENU ");
    }
    if (flags & 0x20) {
        audioDebugPrint("GUI_DIS ");
    }
    if (flags & 0x40) {
        audioDebugPrint("GUI_CENTX ");
    }
    if (flags & 0x80) {
        audioDebugPrint("GUI_CENTY ");
    }
    if (flags & 0x100) {
        audioDebugPrint("GUI_NUM ");
    }
    if (flags & 0x200) {
        audioDebugPrint("GUI_TEXTBOX ");
    }
    if (flags & 0x400) {
        audioDebugPrint("GUI_TOGGLE ");
    }
    if (flags & 0x800) {
        audioDebugPrint("GUI_WINDOW ");
    }
    if (flags & 0x1000) {
        audioDebugPrint("GUI_SLIDER ");
    }
    if (flags & 0x8000) {
        audioDebugPrint("GUI_QUIT ");
    }
    audioDebugPrint(&guiDebugFlagPrintTerminator);
}
