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

M2C_UNK setSpriteRenderMode(M2C_UNK, M2C_UNK);            /* extern */
extern s8 gTextureTileIndex;
extern M2C_UNK D_800D0568;
extern u8 *gDisplayListHead;
typedef struct { u8 a; u8 b; } FC50s; FC50s spriteRenderMode;

void func_80070EC8(s32 arg0) {
    void *sp1C;
    void *sp18;

    sp1C = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp1C, s32 *, 0) = 0xDE000000;
    M2C_FIELD(sp1C, M2C_UNK **, 4) = &D_800D0568;
    sp18 = gDisplayListHead;
    gDisplayListHead += 8;
    M2C_FIELD(sp18, s32 *, 0) = 0x01004008;
    M2C_FIELD(sp18, s32 *, 4) = (s32) (arg0 + 0x20);
    spriteRenderMode.a = 2;
    spriteRenderMode.b = 1;
    setSpriteRenderMode(1, 0);
    gTextureTileIndex = 0;
}
