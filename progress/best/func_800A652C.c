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

u32 func_800AA038(void *);                          /* extern */
void *func_800AA134(void *);                        /* extern */

void func_800A652C(void *arg0, void *arg1, f32 unused_parameter) {
    void *__repair_hdr_arg1 = arg1;
    s32 * __repair_hoisted;

    register s32 temp_s4;
    s32 temp_v0_3;
    
    s32 var_s2;
    
    u8 *var_s0;
    u8 *temp_v0;

    __repair_hoisted = (*(s32 **)((s8 *)__repair_hdr_arg1 + 0x28));
    if (arg1 != NULL) {
        if (!((*(s32 *)((s8 *)__repair_hdr_arg1 + 0x14)) & 1)) {
s32 __block_var_s2;

            var_s0 = __repair_hoisted;
            temp_s4 = (*(s32 *)((s8 *)__repair_hdr_arg1 + 0x24));
            (*(s32 **)((s8 *)__repair_hdr_arg1 + 0x10)) = arg0;
            __block_var_s2 = 0;
            (*(s32 **)((s8 *)__repair_hdr_arg1 + 0x20)) = ((void *) (*(s32 **)((s8 *)arg0 + 8)));
            if (temp_s4 > 0) {
                do {
                    temp_v0 = func_800AA134((*(s32 **)((s8 *)var_s0 + 0)));
                    
                    switch (((*(s32 *)((s8 *)var_s0 + 0xC)))) {              /* switch 1; irregular */
                        temp_v0_3 = func_800AA038((*(s32 **)((s8 *)var_s0 + 0)));
                        switch (temp_v0_3) {        /* switch 2 */
                            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)var_s0 + 0x10)) + temp_v0 + 8);
                            break;
                            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)var_s0 + 0x10)) + temp_v0 + 8);
                            break;
                            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)var_s0 + 0x10)) + temp_v0 + 0x10);
                            break;
                            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)var_s0 + 0x10)) + temp_v0 + 0x10);
                            break;
                            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)var_s0 + 0x10)) + temp_v0 + 8);
                            break;
                            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)var_s0 + 0x10)) + temp_v0 + 0x10);
                            break;
                            (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)var_s0 + 0x10)) + temp_v0 + 0x20);
                            break;
                        }
                        (*(s32 **)((s8 *)var_s0 + 0)) = temp_v0;
                        break;
                        temp_v0_3 = (*(s32 *)((s8 *)(*(s32 **)((s8 *)__repair_hdr_arg1 + 0x20)) + 0x28)) + ((*(s32 *)((s8 *)var_s0 + 0x10)) << 6);
                        (*(s32 *)((s8 *)var_s0 + 0x10)) = temp_v0_3;
                        (*(s32 **)((s8 *)var_s0 + 0)) = (void *) temp_v0_3;
                        break;
                        (*(s32 **)((s8 *)var_s0 + 0)) = temp_v0;
                        (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)temp_v0 + 0x2C)) + ((*(s32 *)((s8 *)var_s0 + 0x10)) * 0x14) + 4);
                        break;
                        (*(s32 **)((s8 *)var_s0 + 0)) = temp_v0;
                        (*(s32 *)((s8 *)var_s0 + 0x10)) = (s32) ((*(s32 *)((s8 *)(*(s32 **)((s8 *)__repair_hdr_arg1 + 0x20)) + 0x44)) + ((*(s32 *)((s8 *)var_s0 + 0x10)) * 8));
                        break;
                    }
                    __block_var_s2 += 1;
                    var_s0 += 0x24;
                } while (__block_var_s2 != temp_s4);
            }
            (*(s32 *)((s8 *)arg1 + 0x14)) = (s32) ((*(s32 *)((s8 *)__repair_hdr_arg1 + 0x14)) | 1);
        }
    }
}
