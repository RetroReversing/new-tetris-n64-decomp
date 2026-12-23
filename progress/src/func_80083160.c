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

void func_8007E9F8(f32); /* matched callee */
void func_8007ECC8(f32); /* matched callee */
void func_80083100(void); /* matched callee */
void func_8008313C(void); /* matched callee */
M2C_UNK waitForAssetTransfers();                            /* extern */
M2C_UNK updateHallOfFameTextState(void **);                     /* extern */
s32 updateLogoFade();                                /* extern */
s32 updateLogoFadeOut();                                /* extern */
extern s8 D_800CFEE8;
extern void *D_800D32E0;
extern s32 D_800D3310;
extern s32 D_800D3318;
extern s32 D_800D331C;
extern s32 D_800D3320;
extern s32 D_800D3324;
extern M2C_UNK wonderPauseMenuTextBuffer;

void func_80083160(void) {
    if (D_800D3318 == 0) {
        if (D_800D331C != 0) {
            func_80083100();
            D_800D331C = 0;
            func_8007ECC8(100.0f);
            D_800D3324 = 1;
            updateLogoFadeOut();
            D_800D3320 = 0;
            return;
        }
        if (((M2C_FIELD(&wonderPauseMenuTextBuffer, s32 *, 0x24) & 0x8000) || ((s32) M2C_FIELD(D_800D32E0, u16 *, 6) >= D_800D3310)) && (D_800D3320 >= 0x3D)) {
            func_8007E9F8(20.0f);
            D_800D331C = 1;
            D_800D3318 = 1;
            D_800D3324 = 0;
        }
        updateHallOfFameTextState(&D_800D32E0);
        D_800D3320 += 1;
        if ((D_800D3324 != 0) && (updateLogoFadeOut() == 1)) {
            D_800D3324 = 0;
        }
        goto block_10;
    }
block_10:
    if (D_800D3318 == 1) {
        if (D_800D331C != 0) {
            D_800D331C = 0;
        } else {
            updateHallOfFameTextState(&D_800D32E0);
        }
        if (updateLogoFade() == 1) {
            waitForAssetTransfers();
            func_8008313C();
            D_800D331C = 1;
            D_800CFEE8 = 1;
        }
    }
}
