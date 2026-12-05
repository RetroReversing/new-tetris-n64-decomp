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
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */

s32 __osContRamRead();
s32 __osContRamWrite();
s32 __osIdCheckSum();
s32 __osPfsSelectBank();
s32 osGetCount();

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    s16 m18;
    s8 m1A;
    u8 m1B;
} Rec_func_800BC720_arg2;
typedef struct {
    char pad0[0x8];
    s32 m8;
    s32 mC;
    s32 m10;
    s32 m14;
    u16 m18;
    char pad1A[0x1];
    u8 m1B;
} Rec_func_800BC720_arg1;
typedef struct {
    char pad0[0x4];
    s32 m4;
    s32 m8;
    char padC[0x59];
    u8 m65;
} Rec_func_800BC720_arg0;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_800BC720_var_v0_4;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
} Rec_func_800BC720_var_v1_2;

s32 func_800BC720(void *arg0, void *arg1, u8 *arg2) {
    s32 sp9C;
    u8 sp7D;
    u8 sp7C;
    u8 sp5C;
    s32 sp50;
    s16 sp4E;
    s16 sp4C;
    s16 sp4A;
    u16 sp48;
    s32 temp_v0_10;
    s32 temp_v0_2;
    s32 temp_v0_3;
    s32 temp_v0_4;
    s32 temp_v0_5;
    s32 temp_v0_6;
    s32 temp_v0_7;
    s32 temp_v0_8;
    s32 temp_v0_9;
    s32 var_v0_3;
    u8 var_s3;
    char *var_s0;
    char *var_v0;
    char *var_v0_2;
    char *var_v0_4;
    char *var_v1;
    char *var_v1_2;
    u8 temp_t4;
    s32 temp;
    (((Rec_func_800BC720_arg2 *) arg2)->m0) = -1;
    (((Rec_func_800BC720_arg2 *) arg2)->m4) = osGetCount();
    (((Rec_func_800BC720_arg2 *) arg2)->m8) = (s32) (((Rec_func_800BC720_arg1 *) arg1)->m8);
    (((Rec_func_800BC720_arg2 *) arg2)->m14) = (s32) (((Rec_func_800BC720_arg1 *) arg1)->m14);
    (((Rec_func_800BC720_arg2 *) arg2)->m10) = (s32) (((Rec_func_800BC720_arg1 *) arg1)->m10);
    var_s3 = 0;
    temp = (s32) (((Rec_func_800BC720_arg1 *) arg1)->mC);
    (((Rec_func_800BC720_arg2 *) arg2)->mC) = temp;
    if ((((Rec_func_800BC720_arg0 *) arg0)->m65) != 0)
    {
        temp_v0_10 = __osPfsSelectBank(arg0, 0);
        if (temp_v0_10 != 0)
        {
            return temp_v0_10;
        }
    }
loop_4:
    temp_v0_9 = __osPfsSelectBank(arg0, var_s3 & 0xFF);
    if (temp_v0_9 != 0)
    {
        return temp_v0_9;
    }
    { s32 __word_first = (((Rec_func_800BC720_arg0 *) arg0)->m8); temp_v0_8 = __osContRamRead((((Rec_func_800BC720_arg0 *) arg0)->m4), __word_first, 0, &sp7C); }
    if (temp_v0_8 != 0)
    {
        return temp_v0_8;
    }
    sp7C = var_s3 | 0x80;
    var_v0 = &sp7D;
    do
    {
        temp_t4 = *(u8 *)var_v0;
        var_v0 += 1;
        M2C_FIELD(var_v0, s8 *, -1) = (s8) ~temp_t4;
    } while ((u32) var_v0 < (u32) &sp9C);
    { s32 __word_first = (((Rec_func_800BC720_arg0 *) arg0)->m8); temp_v0_7 = __osContRamWrite((((Rec_func_800BC720_arg0 *) arg0)->m4), __word_first, 0U, &sp7C, 0); }
    if (temp_v0_7 != 0)
    {
        return temp_v0_7;
    }
    temp_v0_6 = __osContRamRead((((Rec_func_800BC720_arg0 *) arg0)->m4), (((Rec_func_800BC720_arg0 *) arg0)->m8), 0, &sp5C);
    var_v1 = &sp5C;
    if (temp_v0_6 != 0)
    {
        return temp_v0_6;
    }
    var_v0_2 = &sp7C;
loop_15:
    if (*(u8 *)var_v1 == *(u8 *)var_v0_2)
    {
        var_v1 += 1;
        var_v0_2 += 1;
        if ((u32) var_v1 < (u32) &sp7C)
        {
            goto loop_15;
        }
    }
    if (var_v1 == &sp7C)
    {
        if (var_s3 > 0)
        {
            temp_v0_5 = __osPfsSelectBank(arg0, 0, var_v1);
            if (temp_v0_5 != 0)
            {
                return temp_v0_5;
            }
            temp_v0_4 = __osContRamRead((((Rec_func_800BC720_arg0 *) arg0)->m4), (((Rec_func_800BC720_arg0 *) arg0)->m8), 0, &sp7C);
            if (temp_v0_4 != 0)
            {
                return temp_v0_4;
            }
            if (sp7C == 0x80)
            {
                goto block_24;
            }
            goto block_25;
        }
block_24:
        var_s3 += 1;
        if (var_s3 >= 0x3E)
        {
            goto block_25;
        }
        goto loop_4;
    }
block_25:
    if ((((Rec_func_800BC720_arg0 *) arg0)->m65) != 0)
    {
        temp_v0_3 = __osPfsSelectBank(arg0, 0);
        if (temp_v0_3 != 0)
        {
            return temp_v0_3;
        }
    }
    var_v0_3 = 0;
    if (var_s3 > 0)
    {
        var_v0_3 = 1;
    }
    (((Rec_func_800BC720_arg2 *) arg2)->m1A) = var_s3;
    (((Rec_func_800BC720_arg2 *) arg2)->m18) = (s16) (((((Rec_func_800BC720_arg1 *) arg1)->m18) & 0xFFFE) | var_v0_3);
    (((Rec_func_800BC720_arg2 *) arg2)->m1B) = (u8) (((Rec_func_800BC720_arg1 *) arg1)->m1B);
    __osIdCheckSum(arg2, arg2 + 0x1C, arg2 + 0x1E);
    sp4E = 6;
    sp48 = 1;
    sp4A = 3;
    sp4C = 4;
    var_s0 = &sp48;
loop_32:
    temp_v0_2 = __osContRamWrite((((Rec_func_800BC720_arg0 *) arg0)->m4), (((Rec_func_800BC720_arg0 *) arg0)->m8), *(u16 *)var_s0, arg2, 1);
    var_s0 += 2;
    if (temp_v0_2 != 0)
    {
        return temp_v0_2;
    }
    if ((u32) var_s0 >= (u32) &sp50)
    {
        var_v1_2 = arg2;
        if ((__osContRamRead((((Rec_func_800BC720_arg0 *) arg0)->m4), (((Rec_func_800BC720_arg0 *) arg0)->m8), 1, &sp7C)) != 0)
        {
            return (__osContRamRead((((Rec_func_800BC720_arg0 *) arg0)->m4), (((Rec_func_800BC720_arg0 *) arg0)->m8), 1, &sp7C));
        }
        var_v0_4 = &sp7C;
loop_38:
        if ((((Rec_func_800BC720_var_v0_4 *) var_v0_4)->m0) != (((Rec_func_800BC720_var_v1_2 *) var_v1_2)->m0))
        {
            return 0xA;
        }
        if ((((Rec_func_800BC720_var_v0_4 *) var_v0_4)->m1) != (((Rec_func_800BC720_var_v1_2 *) var_v1_2)->m1))
        {
            return 0xA;
        }
        if ((((Rec_func_800BC720_var_v0_4 *) var_v0_4)->m2) != (((Rec_func_800BC720_var_v1_2 *) var_v1_2)->m2))
        {
            return 0xA;
        }
        var_v0_4 += 4;
        if ((((Rec_func_800BC720_var_v0_4 *) var_v0_4)->m3) != (((Rec_func_800BC720_var_v1_2 *) var_v1_2)->m3))
        {
            return 0xA;
        }
        var_v1_2 += 4;
        if ((s32)var_v0_4 == (s32)&sp9C)
        {
            return var_s3;
        }
        goto loop_38;
    }
    goto loop_32;
}
