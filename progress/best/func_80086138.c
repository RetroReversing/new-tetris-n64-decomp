/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

void func_8008756C(u8 *); /* matched callee */
void func_8008BF58(u8 *, void *); /* matched callee */
void func_8008C014(u8 *, void *); /* matched callee */
void func_800B3BFC(s32, s32, s32, s32); /* matched callee */
M2C_UNK alSynStopVoice(s32, void *);                /* extern */
M2C_UNK func_8008EFA0(s32, void *);                 /* extern */
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK); /* extern */
extern s32 D_800D3B3C;
extern M2C_UNK D_800DF6C0;
extern M2C_UNK D_800DF6DC;
extern M2C_UNK D_80128CE0;
extern M2C_UNK D_80128CF8;
extern M2C_UNK D_80128D18;
extern M2C_UNK D_80128D30;
extern M2C_UNK D_80128D50;
extern M2C_UNK D_80128D88;

typedef struct {
    char pad0[0x14];
    s32 m14;
    char pad18[0x404];
    u8 m41C;
    u8 m41D;
    char pad41E[0x2];
    s32 m420;
    char pad424[0x18];
    s32 m43C;
    s32 m440;
    s32 m444;
    s32 m448;
    char pad44C[0x4];
    s32 m450;
    char pad454[0x111C];
    s8 m1570;
    s8 m1571;
    s8 m1572;
    char pad1573[0x1];
    s32 m1574;
    char pad1578[0x18];
    s32 m1590;
} Rec_func_80086138_arg0;
typedef struct {
    char pad0[0x27];
    u8 m27;
} Rec_func_80086138_temp_t2;
typedef struct {
    s8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_80086138_temp_t6_2;

s32 func_80086138(u8 *arg0, u8 *arg1, s32 arg2, u8 arg3) {
    s32 unset_a2;
    s32 unset_a3;
    s32 sp28;
    s16 sp2A;
    s8 sp2C;
    s32 sp34;
    s8 *sp38;
    s32 sp3C;
    s32 temp_t6;
    s32 temp_t0;
    s32 temp_t6_3;
  s32 temp_t6_3_web;
    s32 temp_t7;
    s8 *temp_t6_2;
    void *temp_t2;
    s32 temp;

    D_800D3B3C = 0;
    sp28 = 0xA;
    sp2A = 0;
    sp2C = 0;
    if (arg3 == 2) {
        sp3C = 0;
        do {
            temp_t2 = (((Rec_func_80086138_arg0 *) arg0)->m43C) + (sp3C * 0x2C);
            
            if ((((Rec_func_80086138_temp_t2 *) temp_t2)->m27) != 0) {
                (((Rec_func_80086138_temp_t2 *) temp_t2)->m27) = 0U;
                alSynStopVoice((((Rec_func_80086138_arg0 *) arg0)->m14), temp_t2);
            }
            temp_t6 = sp3C + 1;
            
            sp3C = temp_t6;
        } while (temp_t6 < 0x10);
    }
    if (arg3 == 1) {
        osCreateMesgQueue(&D_80128CE0, &D_80128CF8, 8);
        osCreateMesgQueue(&D_80128D18, &D_80128D30, 8);
        osCreateMesgQueue(&D_80128D50, &D_80128CF8, 8);
        osCreateMesgQueue(&D_80128D88, &D_80128D30, 8);
    }
    func_8008BF58(arg1, arg0 + 0x418);
    arg1 += 0xE;
    (((Rec_func_80086138_arg0 *) arg0)->m440) = (s32) (((Rec_func_80086138_arg0 *) arg0)->m41C);
    func_800B3BFC((s32) &D_800DF6C0, (s32) (((Rec_func_80086138_arg0 *) arg0)->m41C), unset_a2, unset_a3);
    (((Rec_func_80086138_arg0 *) arg0)->m1574) = (s32) (((Rec_func_80086138_arg0 *) arg0)->m1590);
    (((Rec_func_80086138_arg0 *) arg0)->m444) = (s32) (((Rec_func_80086138_arg0 *) arg0)->m1574);
    (((Rec_func_80086138_arg0 *) arg0)->m448) = (s32) (((Rec_func_80086138_arg0 *) arg0)->m444);
    (((Rec_func_80086138_arg0 *) arg0)->m1574) = (s32) ((((Rec_func_80086138_arg0 *) arg0)->m1574) + (((((Rec_func_80086138_arg0 *) arg0)->m420) + 0xF) & ~0xF));
    D_800D3B3C += ((((Rec_func_80086138_arg0 *) arg0)->m420) + 0xF) & ~0xF;
    (((Rec_func_80086138_arg0 *) arg0)->m420) = (s32) ((((Rec_func_80086138_arg0 *) arg0)->m420) - 4);
    temp_t6_2 = (void *) ((s32) arg1 + (((((Rec_func_80086138_arg0 *) arg0)->m41D) * 0x10)));
    (((Rec_func_80086138_arg0 *) arg0)->m450) = (s32) (((u8) (((Rec_func_80086138_temp_t6_2 *) temp_t6_2)->m0) << 0x18) + ((((Rec_func_80086138_temp_t6_2 *) temp_t6_2)->m3) + ((((Rec_func_80086138_temp_t6_2 *) temp_t6_2)->m2) << 8) + ((((Rec_func_80086138_temp_t6_2 *) temp_t6_2)->m1) << 0x10)));
    sp38 = (void *) ((s32) temp_t6_2 + (4));
    temp_t0 = (((Rec_func_80086138_arg0 *) arg0)->m444);
    sp34 = temp_t0;
    temp_t6_3_web = (((Rec_func_80086138_arg0 *) arg0)->m420);
    sp3C = temp_t6_3_web;
    func_800B3BFC((s32) &D_800DF6DC, temp_t6_3_web, temp_t6_3_web, temp_t0);
    sp3C -= 1;
    if (sp3C != 0) {
        __repair_rows: {
            *(s32 *)sp34 = (s8) *sp38;
            sp3C -= 1;
            sp34 += 1;
            sp38 += 1;
        }
if (sp3C != 0) goto __repair_rows;
    }
    func_8008EFA0((((Rec_func_80086138_arg0 *) arg0)->m444), arg0 + 0x458);
    func_8008756C(arg0);
    sp3C = 0;
    if ((s32) (((Rec_func_80086138_arg0 *) arg0)->m41D) > 0) {
        do {
            func_8008C014(arg1, arg0 + (sp3C * 0x10) + 0x18);
            temp_t7 = sp3C + 1;
            sp3C = temp_t7;
            arg1 += 0x10;
        } while (temp_t7 < (s32) (((Rec_func_80086138_arg0 *) arg0)->m41D));
    }
    (((Rec_func_80086138_arg0 *) arg0)->m1572) = 0;
    (((Rec_func_80086138_arg0 *) arg0)->m1570) = 1;
    (((Rec_func_80086138_arg0 *) arg0)->m1571) = 1;
    return arg2;
}
