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

void func_800A9F9C(s32, s32, s32, s32, s32);
void func_800ABFF0(s32, s32, s32);
void *func_8007E03C(s32);
extern s32 *D_800D7B00;
extern s32 D_800D7B04;
extern M2C_UNK D_800D7B08;
extern M2C_UNK D_800D7B3C;
extern M2C_UNK D_800D7B70;
extern u8 D_80129600[];
extern s32 D_80129604;
extern s32 D_80129608;

typedef struct {
    s16 f0;
    s16 f2;
    s32 f4;
    s32 f8;
    s32 fC;
} UnkInfo;

void *func_800AA14C(s32 arg0) {
    M2C_UNK (*fn)(void *);
    
    UnkInfo sp;
    s32 sp30;
    s32 sp44;
    s32 dummy1;
    u8 *ptr;

s32 *temp;

    if (!((arg0 < 0) || (arg0 >= D_80129608))) {
        func_800ABFF0((arg0 * 0x10) + *(s32 *) D_80129600 + 8, (s32)&sp, 0x10);
        if (D_800D7B04 != 0) {
            ptr = func_8007E03C(*((M2C_UNK *)((s8 *)&D_800D7B70 + (sp.f0 * 4))) + sp.f8);
            sp44 = D_80129604 + sp.fC;
            func_800A9F9C(sp44, sp.f4, *((M2C_UNK *)((s8 *)&D_800D7B70 + (sp.f0 * 4))) + ptr, sp.f8, (s32)sp.f2);
            fn = *((M2C_UNK *)((s8 *)&D_800D7B08 + (sp.f0 * 4)));
            if (fn != NULL) {
                fn(ptr);
            }
            fn = *((M2C_UNK *)((s8 *)&D_800D7B3C + (sp.f0 * 4)));
            if (fn != NULL) {
                fn(ptr);
            }
            temp = (s32 *)ptr;
            *temp = -1;
            *(u8 **)((u8 *)D_800D7B00 + (arg0 * 8 + 4)) = ptr;
            *(s32 *)(ptr + 4) = 0;
            return ptr;
        }
        sp30 = arg0 * 8;
        if (*(s32 *)((u8 *)D_800D7B00 + sp30) != 0) {
            *(s32 *)((u8 *)D_800D7B00 + sp30) = *(s32 *)((u8 *)D_800D7B00 + sp30) + 1;
            fn = *((M2C_UNK *)((s8 *)&D_800D7B3C + (sp.f0 * 4)));
            if (fn != NULL) {
                ((void (*)(s32))fn)(sp44);
            }
            return *(u8 **)((u8 *)D_800D7B00 + sp30 + 4);
        }
        ptr = func_8007E03C(*((M2C_UNK *)((s8 *)&D_800D7B70 + (sp.f0 * 4))) + sp.f8);
        sp44 = D_80129604 + sp.fC;
        func_800A9F9C(sp44, sp.f4, *((M2C_UNK *)((s8 *)&D_800D7B70 + (sp.f0 * 4))) + ptr, sp.f8, (s32)sp.f2);
        fn = *((M2C_UNK *)((s8 *)&D_800D7B08 + (sp.f0 * 4)));
        if (fn != NULL) {
            fn(ptr);
        }
        fn = *((M2C_UNK *)((s8 *)&D_800D7B3C + (sp.f0 * 4)));
        if (fn != NULL) {
            fn(ptr);
        }
        *(s32 *)(ptr + 4) = 0;
        *(void **)((u8 *)D_800D7B00 + sp30 + 4) = ptr;
        *(s32 *)ptr = arg0;
        *(s32 *)((u8 *)D_800D7B00 + sp30) = 1;
        return ptr;
    }
    return NULL;
}
