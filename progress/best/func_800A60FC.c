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

void func_800A60FC(void *arg0) {
    f32 __repair_store_1;
    f32 __repair_store_2;
    s32 var_a1;
    s32 var_a1_2;
    void *temp_v0;
    void *temp_v1_3;
    void *temp_v1_4;
    void *temp_v1_5;
    void *temp_v1_6;
    void *temp_v1_7;
    void *temp_v1_8;
    char *var_v0;
    void *var_v1;
    void *var_v1_2;

    do
    {
      var_a1 = (*(s32 *)((s8 *)(*(s32 **)((s8 *)arg0 + 8)) + 0x10));
    }
    while (0);
    var_v0 = (*(s32 **)((s8 *)(*(s32 **)((s8 *)arg0 + 8)) + 0x28));
    if (var_a1 != 0) {
        if ((-(var_a1 & 3)) != 0) {
            s32 temp_a0;
             temp_a0 = (-(var_a1 & 3)) + var_a1; 
            /*__repair_loop_weight*/{ var_a1 -= 1; }
            var_v1 = (*(s32 **)((s8 *)var_v0 + 0xC));
            if (temp_a0 != var_a1) {
                do {
                    (*(f32 *)((s8 *)var_v1 + 0x17C)) = (f32) ((*(f32 *)((s8 *)var_v1 + 0xF0)) - (*(f32 *)((s8 *)var_v1 + 0x170)));
                    do { var_a1 -= 1; } while (0);
                    (*(f32 *)((s8 *)var_v1 + 0x180)) = (f32) ((*(f32 *)((s8 *)var_v1 + 0xF4)) - (*(f32 *)((s8 *)var_v1 + 0x174)));
                    do { var_v0 += 0x40; } while (0);
                    (*(f32 *)((s8 *)var_v1 + 0x184)) = (f32) ((*(f32 *)((s8 *)var_v1 + 0xF8)) - (*(f32 *)((s8 *)var_v1 + 0x178)));
                    var_v1 = (*(s32 **)((s8 *)var_v0 + 0xC));
                } while (temp_a0 != var_a1);
            }
            (*(f32 *)((s8 *)var_v1 + 0x17C)) = (f32) ((*(f32 *)((s8 *)var_v1 + 0xF0)) - (*(f32 *)((s8 *)var_v1 + 0x170)));
            do { var_v0 += 0x40; } while (0);
            (*(f32 *)((s8 *)var_v1 + 0x180)) = (f32) ((*(f32 *)((s8 *)var_v1 + 0xF4)) - (*(f32 *)((s8 *)var_v1 + 0x174)));
            (*(f32 *)((s8 *)var_v1 + 0x184)) = (f32) ((*(f32 *)((s8 *)var_v1 + 0xF8)) - (*(f32 *)((s8 *)var_v1 + 0x178)));
            if (var_a1 == 0) {
            return;
        }
            else {
                goto block_7;
            }}
block_7:
        var_a1_2 = var_a1 - 4;
        var_v1_2 = (*(s32 **)((s8 *)var_v0 + 0xC));
        if (var_a1_2 != 0) {
            do {
                (*(f32 *)((s8 *)var_v1_2 + 0x17C)) = (f32) ((*(f32 *)((s8 *)var_v1_2 + 0xF0)) - (*(f32 *)((s8 *)var_v1_2 + 0x170)));
                do { var_a1_2 -= 4; } while (0);
                (*(f32 *)((s8 *)var_v1_2 + 0x180)) = (f32) ((*(f32 *)((s8 *)var_v1_2 + 0xF4)) - (*(f32 *)((s8 *)var_v1_2 + 0x174)));
                do { var_v0 += 0x100; } while (0);
                (*(f32 *)((s8 *)var_v1_2 + 0x184)) = (f32) ((*(f32 *)((s8 *)var_v1_2 + 0xF8)) - (*(f32 *)((s8 *)var_v1_2 + 0x178)));
                temp_v1_3 = (*(s32 **)((s8 *)var_v0 + (-0xB4)));
                __repair_store_1 = (f32) ((*(f32 *)((s8 *)temp_v1_3 + 0xF4)) - (*(f32 *)((s8 *)temp_v1_3 + 0x174)));
                do { __repair_store_2 = (f32) ((*(f32 *)((s8 *)((*(s32 **)((s8 *)var_v0 + (-0xB4)))) + 0xF8)) - (*(f32 *)((s8 *)temp_v1_3 + 0x178)));
                (*(f32 *)((s8 *)temp_v1_3 + 0x180)) = __repair_store_1;
                (*(f32 *)((s8 *)temp_v1_3 + 0x17C)) = ((f32) ((*(f32 *)((s8 *)temp_v1_3 + 0xF0)) - (*(f32 *)((s8 *)temp_v1_3 + 0x170))));
                (*(f32 *)((s8 *)temp_v1_3 + 0x184)) = __repair_store_2;
                temp_v1_4 = (*(s32 **)((s8 *)var_v0 + (-0x74)));
                (*(f32 *)((s8 *)temp_v1_4 + 0x180)) = (f32) ((*(f32 *)((s8 *)temp_v1_4 + 0xF4)) - (*(f32 *)((s8 *)temp_v1_4 + 0x174)));
                (*(f32 *)((s8 *)temp_v1_4 + 0x184)) = (f32) ((*(f32 *)((s8 *)temp_v1_4 + 0xF8)) - (*(f32 *)((s8 *)temp_v1_4 + 0x178)));
                (*(f32 *)((s8 *)temp_v1_4 + 0x17C)) = (f32) ((*(f32 *)((s8 *)temp_v1_4 + 0xF0)) - (*(f32 *)((s8 *)temp_v1_4 + 0x170)));
                temp_v1_5 = (*(s32 **)((s8 *)var_v0 + (-0x34)));
                (*(f32 *)((s8 *)temp_v1_5 + 0x180)) = (f32) ((*(f32 *)((s8 *)temp_v1_5 + 0xF4)) - (*(f32 *)((s8 *)temp_v1_5 + 0x174))); } while (0);
                (*(f32 *)((s8 *)temp_v1_5 + 0x17C)) = (f32) ((*(f32 *)((s8 *)temp_v1_5 + 0xF0)) - (*(f32 *)((s8 *)temp_v1_5 + 0x170)));
                (*(f32 *)((s8 *)temp_v1_5 + 0x184)) = (f32) ((*(f32 *)((s8 *)temp_v1_5 + 0xF8)) - (*(f32 *)((s8 *)temp_v1_5 + 0x178)));
                var_v1_2 = (*(s32 **)((s8 *)var_v0 + 0xC));
            } while (var_a1_2 != 0);
        }
        temp_v0 = var_v0 + 0x100;
        (*(f32 *)((s8 *)var_v1_2 + 0x180)) = (f32) ((*(f32 *)((s8 *)var_v1_2 + 0xF4)) - (*(f32 *)((s8 *)var_v1_2 + 0x174)));
        (*(f32 *)((s8 *)var_v1_2 + 0x184)) = (f32) ((*(f32 *)((s8 *)var_v1_2 + 0xF8)) - (*(f32 *)((s8 *)var_v1_2 + 0x178)));
        (*(f32 *)((s8 *)var_v1_2 + 0x17C)) = (f32) ((*(f32 *)((s8 *)var_v1_2 + 0xF0)) - (*(f32 *)((s8 *)var_v1_2 + 0x170)));
        temp_v1_6 = (*(s32 **)((s8 *)temp_v0 + (-0xB4)));
        (*(f32 *)((s8 *)temp_v1_6 + 0x17C)) = (f32) ((*(f32 *)((s8 *)temp_v1_6 + 0xF0)) - (*(f32 *)((s8 *)temp_v1_6 + 0x170)));
        (*(f32 *)((s8 *)temp_v1_6 + 0x184)) = (f32) ((*(f32 *)((s8 *)temp_v1_6 + 0xF8)) - (*(f32 *)((s8 *)temp_v1_6 + 0x178)));
        (*(f32 *)((s8 *)temp_v1_6 + 0x180)) = (f32) ((*(f32 *)((s8 *)temp_v1_6 + 0xF4)) - (*(f32 *)((s8 *)temp_v1_6 + 0x174)));
        temp_v1_7 = (*(s32 **)((s8 *)temp_v0 + (-0x74)));
        (*(f32 *)((s8 *)temp_v1_7 + 0x184)) = (f32) ((*(f32 *)((s8 *)temp_v1_7 + 0xF8)) - (*(f32 *)((s8 *)temp_v1_7 + 0x178)));
        (*(f32 *)((s8 *)temp_v1_7 + 0x17C)) = (f32) ((*(f32 *)((s8 *)temp_v1_7 + 0xF0)) - (*(f32 *)((s8 *)temp_v1_7 + 0x170)));
        (*(f32 *)((s8 *)temp_v1_7 + 0x180)) = (f32) ((*(f32 *)((s8 *)temp_v1_7 + 0xF4)) - (*(f32 *)((s8 *)temp_v1_7 + 0x174)));
        temp_v1_8 = (*(s32 **)((s8 *)temp_v0 + (-0x34)));
        (*(f32 *)((s8 *)temp_v1_8 + 0x184)) = (f32) ((*(f32 *)((s8 *)temp_v1_8 + 0xF8)) - (*(f32 *)((s8 *)temp_v1_8 + 0x178)));
        (*(f32 *)((s8 *)temp_v1_8 + 0x180)) = (f32) ((*(f32 *)((s8 *)temp_v1_8 + 0xF4)) - (*(f32 *)((s8 *)temp_v1_8 + 0x174)));
        (*(f32 *)((s8 *)temp_v1_8 + 0x17C)) = (f32) ((*(f32 *)((s8 *)temp_v1_8 + 0xF0)) - (*(f32 *)((s8 *)temp_v1_8 + 0x170)));
    }
}
