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

s32 func_8005282C();
s32 beginDisplayListBatch();
s32 finishDisplayListBatch();
s32 drawMenuText();
s32 sprintf();
extern char gDisplayListHead[];
extern char D_80110A00[];

void func_80052860(void *arg0) {
    char sp40[0x8];

    sprintf(sp40, "%d", func_8005282C(arg0));
    beginDisplayListBatch(gDisplayListHead);
    drawMenuText(gDisplayListHead, D_80110A00 + 8, M2C_FIELD(arg0, s16 *, 0), M2C_FIELD(arg0, s16 *, 2), sp40, 0xFF, 0xFF, 0xFF, 0xFF);
    finishDisplayListBatch(gDisplayListHead);
}
