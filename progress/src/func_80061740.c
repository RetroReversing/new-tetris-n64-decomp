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

void func_800875EC(u16, void *); /* matched callee */
M2C_UNK func_8004A34C();                            /* extern */
M2C_UNK func_80057460(s32 *, void *, void *, s32, s32, s32, s32, s32, s32); /* extern */
M2C_UNK beginDisplayListBatch(s32 *);                       /* extern */
M2C_UNK finishDisplayListBatch(s32 *);                       /* extern */
M2C_UNK func_80060D58(M2C_UNK);                     /* extern */
M2C_UNK func_80061134(M2C_UNK, M2C_UNK);            /* extern */
M2C_UNK func_800746C0(M2C_UNK *, void *, M2C_UNK);  /* extern */
s32 func_80074888(M2C_UNK *, M2C_UNK);              /* extern */
M2C_UNK initializeBackdropScene(M2C_UNK);                     /* extern */
s32 updateWonderScene(s32);                             /* extern */
void *func_8007E03C(s32);                           /* extern */
extern M2C_UNK D_273A00;
extern s32 D_800CFD50;
extern s32 D_800CFD54;
extern u32 D_800D02A0;
extern s32 gDisplayListHead;
extern void *D_8011FAD0;
extern void *D_8011FAD4;
extern s32 D_8011FAD8;
extern s32 D_8011FADC;
extern M2C_UNK D_80120A70;

typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_80061740_D_8011FAD0;

void func_80061740(void) {
    switch (D_800D02A0) {
    case 0:
        func_8004A34C();
        func_80060D58(1);
        D_8011FAD0 = func_8007E03C(func_80074888(&D_273A00, 0x4B));
        func_800746C0(&D_273A00, D_8011FAD0, 0x4B);
        D_8011FAD4 = func_8007E03C(func_80074888(&D_273A00, 0x4C));
        func_800746C0(&D_273A00, D_8011FAD4, 0x4C);
        initializeBackdropScene(0);
        func_800875EC(0x6000U, &D_80120A70);
        func_80061134(0x190, 0x12C);
        D_800D02A0 += 1;
        return;
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
        D_800D02A0 += 1;
        return;
    case 7:
        func_80060D58(0);
        D_800D02A0 += 1;
        return;
    case 8:
        gDisplayListHead = updateWonderScene(gDisplayListHead);
        D_8011FAD8 = ((s32) D_800CFD50 >> 1) - ((s32) (((((Rec_func_80061740_D_8011FAD0 *) D_8011FAD0)->m1) | ((((Rec_func_80061740_D_8011FAD0 *) D_8011FAD0)->m0) << 8)) & 0xFFFF) >> 1);
        D_8011FADC = ((s32) D_800CFD54 >> 1) - ((s32) (((((Rec_func_80061740_D_8011FAD0 *) D_8011FAD0)->m3) | ((((Rec_func_80061740_D_8011FAD0 *) D_8011FAD0)->m2) << 8)) & 0xFFFF) >> 1);
        beginDisplayListBatch(&gDisplayListHead);
        func_80057460(&gDisplayListHead, D_8011FAD0, D_8011FAD4, D_8011FAD8, D_8011FADC, 0xFF, 0xFF, 0xFF, 0xFF);
        finishDisplayListBatch(&gDisplayListHead);
        /* fallthrough */
    default:
        return;
    }
}
