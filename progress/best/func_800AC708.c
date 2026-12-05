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
/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */

s32 func_800AC2B0();
extern char D_800D8BEC[];
extern s32 D_800D90F8;
extern s32 D_800D90FC;
extern s32 D_800D9100;
extern s32 D_8012CAE0;
extern s32 D_8012CAE8;
extern s32 D_8012CAEC;

void *func_800AC708(void *arg0, const u8 *arg1, s32 arg2, s32 arg3_in) {
    s32 *__base_D_8012CAE0;
  s32 arg3;
    s32 *__base_D_8012CAEC;
    s32 *__base_D_8012CAE8;
int *__repair_home2 = &arg2;

    
    s32 temp_v0;
    s32 var_a2;
    s32 var_a3;
    char *var_s3;
    u8 var_a1;
    void *temp_s2;
    void *temp_s2_2;
    void *temp_s2_3;
    void *temp_v1;
    void *var_s2;

    var_a2 = (*__repair_home2);
    var_a3 = arg3_in;
    var_s3 = arg1;
  arg3 = arg3_in;
    if (var_a2 <= 0) {
        var_a2 = 0x130;
    }
    if (var_a3 <= 0) {
        var_a3 = 0xFF;
    }
    (*(s32 *)((s8 *)arg0 + 0)) = 0xFA000000;
    temp_s2 = arg0 + 8;
    do { (*(s32 *)((s8 *)arg0 + 4)) = (s32) ((D_800D90F8 << 0x18) | ((D_800D90FC & 0xFF) << 0x10) | ((D_800D9100 & 0xFF) << 8) | (var_a3 & 0xFF)); } while (0);
    (*(s32 *)((s8 *)temp_s2 + 4)) = 0x80008000;
    (*(s32 *)((s8 *)arg0 + 8)) = 0xD7000002;
    var_a1 = *(u8 *)var_s3;
    var_s2 = temp_s2 + 8;
    if (var_a1 != 0) {
        (*__repair_home2) = var_a2;
        loop_0: {
            temp_v0 = func_800AC2B0("abcdefhiuvsnorm.klxz4321567890`!gjpqytw,EFGHKLNOPRSUVXZ@JM:WIYABCD'T\"+-=Q_/?()[]", var_a1);
            if (temp_v0 != -1) {
                temp_v1 = D_800D8BEC + (temp_v0 * 0x10);
                temp_s2_2 = var_s2 + 8;
                __base_D_8012CAE8 = &D_8012CAE8;
                __base_D_8012CAEC = &D_8012CAEC;
                (*(s32 *)((s8 *)var_s2 + 0)) = (s32) (((((*(const s16 *)((s8 *)temp_v1 + 0xC)) + (*__base_D_8012CAEC)) * 4) & 0xFFF) | 0xE4000000 | (((((*__base_D_8012CAE8) + (*(const s16 *)((s8 *)temp_v1 + 0))) * 4) & 0xFFF) << 0xC));
                (*(s32 *)((s8 *)var_s2 + 4)) = (s32) (((((*__base_D_8012CAE8) * 4) & 0xFFF) << 0xC) | (((*__base_D_8012CAEC) * 4) & 0xFFF));
                (*(s32 *)((s8 *)var_s2 + 8)) = 0xE1000000;
                temp_s2_3 = temp_s2_2 + 8;
                (*(s32 *)((s8 *)temp_s2_2 + 4)) = (s32) ((((*(const s16 *)((s8 *)temp_v1 + 6)) << 5) & 0xFFFF) | ((*(const s16 *)((s8 *)temp_v1 + 4)) << 0x15));
                (*(s32 *)((s8 *)temp_s2_2 + 8)) = 0xF1000000;
                (*(s32 *)((s8 *)temp_s2_3 + 4)) = 0x04000400;
                var_s2 = temp_s2_3 + 8;
            }
            if ((*(const u8 *)((s8 *)var_s3 + 0)) == 0xA) {
do {
                (*__base_D_8012CAEC) += 0x10;
                __base_D_8012CAE0 = &D_8012CAE0;
                (*__base_D_8012CAE8) = (*__base_D_8012CAE0);
} while (0);
} else {
                arg3 = (*__base_D_8012CAE8) + 0x2;
                (*__base_D_8012CAE8) = arg3;
                if (arg3 >= (*__repair_home2)) {
                    (*__base_D_8012CAEC) += 0x10;
                    (*__base_D_8012CAE8) = (*__base_D_8012CAE0);
                }
            }
            var_a1 = (*(const u8 *)((s8 *)var_s3 + 1));
            var_s3 += 1;
        } if (var_a1 != 0) { goto loop_0; }
    }
    return var_s2;
}
