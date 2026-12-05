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

typedef struct { char b[4]; } U4;
void func_80065720(void *, s32);
void func_800664C0(u8 *);
void func_8006D090(s32 *, u8);
void *func_8006D0AC(void *, void *);
void *func_8006D11C(void *, s32 *);
void func_8006576C(void *, u8, s32, s32, s32, s32, s32);
void func_80065C74(void *, u8, s32, s32, s32, s32);
void func_80065E20(void *, s32, s32, s32, s32, s32);
extern s32 D_800D0110;

void func_800661D4(u8 *arg0, u8 *arg1) {
    U4 sp38, sp3C;
    register u8 *temp_s0;
    register void *temp_s1;
    register u8 *temp_s2, *temp_s0_2, *temp_s0_3;

    if ((*(u8 *)((s8 *)arg0 + 0x1495)) == 0) {
        return;
    }
    {
        temp_s0 = arg0 + ((*(u8 *)((s8 *)arg0 + 0x1494)) * 0xA48);
        temp_s1 = (void *)*((s32 *)((s8 *)&D_800D0110 + ((*(u8 *)((s8 *)temp_s0 + 1)) * 4)));
        func_8006D090(arg0 + 0x1498, (*(u8 *)((s8 *)temp_s0 + 1)));
        func_8006D0AC(&sp38, arg0 + 0x1498);
        func_8006D11C(&sp3C, arg0 + 0x1498);
        func_80065E20(temp_s0, (*(s32 *)((s8 *)&sp38 + 0)), (*(s32 *)((s8 *)&sp3C + 0)),
            (*(u8 *)((s8 *)(*(s32 **)((s8 *)arg0 + 0x1498)) + 0x1E)) << 0xE,
            0x100, (s32) (*(u8 *)((s8 *)arg0 + 0x1496)));
        (*(s8 *)((s8 *)temp_s0 + 0)) = 2;
        func_80065720(temp_s0 + 0x538, (s32) (*(u8 *)((s8 *)arg0 + 0x1496)));
        temp_s2 = arg1 + 0x20;
        temp_s0_2 = arg0 + ((-((s32) (*(u8 *)((s8 *)arg0 + 0x1494)) * 0xA48)));
        temp_s0_3 = temp_s0_2 + 0xA48;
        temp_s1 = (void *)*((s32 *)((s8 *)&D_800D0110 + ((*(u8 *)((s8 *)arg1 + 0x13)) * 4)));
        do { func_80065C74(temp_s0_3, (*(u8 *)((s8 *)arg1 + 0x13)),
            (*(s32 *)((s8 *)temp_s2 + 0xE)), (*(s32 *)((s8 *)temp_s2 + 0xA)),
            (s32) (*(u16 *)((s8 *)temp_s2 + 8)), 0x100);
        func_80065E20(temp_s0_3, (*(s32 *)((s8 *)arg0 + 0x1490)),
            (*(s32 *)((s8 *)temp_s1 + 0xA)), (*(u8 *)((s8 *)temp_s1 + 0x1E)) << 0xE,
            0xC0, (s32) (*(u8 *)((s8 *)arg0 + 0x1496))); } while (0);
        (*(s8 *)((s8 *)temp_s0_2 + 0xA48)) = 1;
        (*(s8 *)((s8 *)arg1 + 0)) = 0;
        func_8006576C(temp_s0_3 + 0x538, (*(u8 *)((s8 *)arg1 + 0x13)),
            (*(s32 *)((s8 *)arg0 + 0x1490)), (*(s32 *)((s8 *)temp_s1 + 0xA)),
            (*(u8 *)((s8 *)temp_s1 + 0x1E)) << 0xE, 0xC0, (s32) (*(u8 *)((s8 *)arg0 + 0x1496)));
        (*(u8 *)((s8 *)arg0 + 0x1494)) = (u8) (1 - (*(u8 *)((s8 *)arg0 + 0x1494)));
        func_800664C0(arg0);
    }
}
