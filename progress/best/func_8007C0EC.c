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

s32 __ll_mul(s32, u32, M2C_UNK, M2C_UNK);           /* extern */
u64 __ull_div(s32, u32, M2C_UNK, M2C_UNK);          /* extern */
s32 bcmp(void *, M2C_UNK *, M2C_UNK);               /* extern */
M2C_UNK bzero(void *, M2C_UNK);                     /* extern */
M2C_UNK func_80045E50();                            /* extern */
u32 func_8007BCC4(void *, M2C_UNK);                 /* extern */
M2C_UNK func_8007BDD8(void *);                      /* extern */
void *func_8007E03C(M2C_UNK);                       /* extern */
M2C_UNK func_800875EC(u32, M2C_UNK *);              /* extern */
M2C_UNK func_80087618(u32);                         /* extern */
M2C_UNK func_800AC1A8(void *, M2C_UNK, M2C_UNK);    /* extern */
M2C_UNK func_800AC22C(void *, M2C_UNK, M2C_UNK);    /* extern */
u64 osGetTime();                                    /* extern */
extern u32 D_80000300;
extern u32 D_8000030C;
extern s8 D_800CF838;
extern s8 D_800D4914;
extern s8 D_800D4CD8;
extern s8 D_800D4DD0;
extern s8 D_8011EEF8;
extern u8 *D_8011FCF0;
extern M2C_UNK D_80120A70;

typedef struct {
    s32 m0;
    char pad4[0x18E0];
    u32 m18E4;
    u32 m18E8;
    s32 m18EC;
    s32 m18F0;
    u32 m18F4;
    s8 m18F8;
    s8 m18F9;
    s8 m18FA;
    s8 m18FB;
    u32 m18FC;
} Rec_func_8007C0EC_sp2C;

void func_8007C0EC(u8 arg0) {
    void *sp2C;
    u32 sp24;
    s32 sp20;
    u32 sp1C;
    s32 sp18;
    s32 temp_ret_2;
    s32 temp_ret_4;
    u32 temp_a1;
    u32 temp_t5;
    u32 temp_t6;
    u64 temp_ret;
    u64 temp_ret_3;

    if (arg0 == 0) {
        D_8011FCF0 = func_8007E03C(0x1900);
        sp2C = D_8011FCF0;
        func_800AC1A8(D_8011FCF0, 0x08000000, 0x1900);
    }
    sp2C = D_8011FCF0;
    if ((bcmp(D_8011FCF0 + 0x18F8, "0.0b", 4) != 0) || (arg0 == 1)) {
        bzero(sp2C, 0x1900);
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m0) = 0;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18F8) = 0x30;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18F9) = 0x2E;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FA) = 0x30;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FB) = 0x62;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4) = 0x5B68U;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8) = 0x7000U;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18EC) = 0;
        temp_ret = osGetTime();
        sp18 = temp_ret;
        sp1C = (u32) temp_ret;
        temp_ret_2 = __ll_mul(sp18, sp1C, 0, 0x40);
        sp20 = temp_ret_2;
        sp24 = (u32) (u64) temp_ret_2;
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18F4) = (u32) __ull_div(sp20, sp24, 0, 3);
        func_8007BDD8(D_8011FCF0);
        (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FC) = func_8007BCC4(sp2C, 0x18FC);
        func_800AC22C(sp2C, 0x08000000, 0x1900);
        func_800AC22C(sp2C, 0x08001900, 0x1900);
        func_800AC22C(sp2C, 0x08003200, 0x1900);
        func_80087618((((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8));
        func_800875EC((((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4), &D_80120A70);
        D_800D4914 = (s8) ((u32) (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4) / 2340U);
        D_800D4CD8 = (s8) ((u32) (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8) / 2340U);
    } else {
        if (func_8007BCC4(sp2C, 0x18FC) != (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FC)) {
            func_800AC1A8(sp2C, 0x08001900, 0x1900);
            if (func_8007BCC4(sp2C, 0x18FC) != (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FC)) {
                func_800AC1A8(sp2C, 0x08003200, 0x1900);
                if (func_8007BCC4(sp2C, 0x18FC) != (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FC)) {
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m0) = 0;
                    bzero(sp2C, 0x1900);
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18F8) = 0x30;
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18F9) = 0x2E;
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FA) = 0x30;
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FB) = 0x62;
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4) = 0x5B68U;
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8) = 0x7000U;
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18EC) = 0;
                    temp_ret_3 = osGetTime();
                    sp1C = (u32) temp_ret_3;
                    sp18 = temp_ret_3;
                    sp1C += D_80000300;
                    temp_t6 = (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FC);
                    temp_t5 = sp1C + D_8000030C;
                    temp_a1 = temp_t5 + temp_t6;
                    temp_ret_4 = __ll_mul((temp_a1 < temp_t6) + ((temp_t5 < (u32) D_8000030C) + ((sp1C < (u32) D_80000300) + sp18 + ((s32) D_80000300 >> 0x1F)) + ((s32) D_8000030C >> 0x1F)), temp_a1, 0, 0x40);
                    sp20 = temp_ret_4;
                    sp24 = (u32) (u64) temp_ret_4;
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18F4) = (u32) __ull_div(sp20, sp24, 0, 3);
                    func_8007BDD8(D_8011FCF0);
                    (((Rec_func_8007C0EC_sp2C *) sp2C)->m18FC) = func_8007BCC4(sp2C, 0x18FC);
                    func_800AC22C(sp2C, 0x08000000, 0x1900);
                    func_800AC22C(sp2C, 0x08001900, 0x1900);
                    func_800AC22C(sp2C, 0x08003200, 0x1900);
                    func_80087618((((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8));
                    func_800875EC((((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4), &D_80120A70);
                    D_800D4914 = (s8) ((u32) (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4) / 2340U);
                    D_800D4CD8 = (s8) ((u32) (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8) / 2340U);
                }
            }
        }
        func_800875EC((((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4), &D_80120A70);
        func_80087618((((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8));
        D_800D4DD0 = (s8) (((Rec_func_8007C0EC_sp2C *) sp2C)->m18F0);
        func_80045E50();
        D_800D4914 = (s8) ((u32) (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E4) / 2340U);
        D_800D4CD8 = (s8) ((u32) (((Rec_func_8007C0EC_sp2C *) sp2C)->m18E8) / 2340U);
    }
    D_8011EEF8 = D_800CF838;
}
