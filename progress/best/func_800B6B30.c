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

typedef struct { s32 w0, w1, w2, w3; } Hdr4;

u64 __ll_mul(u32, s32, M2C_UNK, M2C_UNK);
s32 __osGetSR();
M2C_UNK __osSetFpcCsr(M2C_UNK);
M2C_UNK __osSetSR(s32);
u64 __ull_div(s32, u32, M2C_UNK, M2C_UNK);
M2C_UNK bzero(M2C_UNK *, M2C_UNK);
M2C_UNK func_800B6DF0();
s32 func_800BF2D0(M2C_UNK, s32 *);
s32 func_800BF320(M2C_UNK, s32);
M2C_UNK osInvalICache(M2C_UNK, M2C_UNK);
M2C_UNK osMapTLBRdb();
M2C_UNK osPiRawReadIo(M2C_UNK, u32 *);
M2C_UNK osUnmapTLBAll();
M2C_UNK osWritebackDCache(M2C_UNK, M2C_UNK);
extern s32 D_80000000, D_80000004, D_80000008, D_8000000C;
extern s32 D_80000300;
extern s32 D_8000030C;
extern M2C_UNK D_8000031C;
extern u32 D_800DA740;
extern s32 D_800DA744;
extern s32 D_800DA748;
extern s32 D_8012CF50;
extern s32 D_A4500008;
extern s32 D_A4500010;
extern s32 D_A4500014;
extern M2C_UNK func_800BB7D0;

void func_800B6B30(void) {
    s32 sp20;
    u32 sp30;
    u32 sp24;
    s32 sp34;

    sp30 = 0;
    D_8012CF50 = 1;
    __osSetSR(__osGetSR() | 0x20000000);
    __osSetFpcCsr(0x01000800);
    if (func_800BF2D0(0x1FC007FC, &sp34) != 0) {
        do {

        } while (func_800BF2D0(0x1FC007FC, &sp34) != 0);
    }
    if (func_800BF320(0x1FC007FC, sp34 | 8) != 0) {
        do {

        } while (func_800BF320(0x1FC007FC, sp34 | 8) != 0);
    }
    *(Hdr4 *)&D_80000000 = *(Hdr4 *)&func_800BB7D0;
    *(Hdr4 *)0x80000080 = *(Hdr4 *)&func_800BB7D0;
    *(Hdr4 *)0x80000100 = *(Hdr4 *)&func_800BB7D0;
    *(Hdr4 *)0x80000180 = *(Hdr4 *)&func_800BB7D0;
    osWritebackDCache(0x80000000, 0x190);
    osInvalICache(0x80000000, 0x190);
    func_800B6DF0();
    osUnmapTLBAll();
    osMapTLBRdb();
    osPiRawReadIo(4, &sp30);
    sp30 &= ~0xF;
    if (sp30 != 0) {
        D_800DA740 = 0;
        D_800DA744 = sp30;
    }
    *(u64 *)&sp20 = __ll_mul(D_800DA740, D_800DA744, 0, 3);
    *(u64 *)&D_800DA740 = __ull_div(sp20, sp24, 0, 4);
    if (D_8000030C == 0) {
        bzero(&D_8000031C, 0x40);
    }
    if (D_80000300 == 0) {
        D_800DA748 = 0x02F5B2D2;
    } else if (2 == D_80000300) {
        D_800DA748 = 0x02E6025C;
    } else {
        D_800DA748 = 0x02E6D354;
    }
    D_A4500008 = 1;
    D_A4500010 = 0x3FFF;
    (&D_A4500010)[1] = 0xF;
}
