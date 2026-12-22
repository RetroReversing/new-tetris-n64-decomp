#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

s32 func_800AA134(unsigned int);
s16 func_800AA038(s32);

void func_800A652C(void *arg0, void *arg1) {
    s32 temp_s4;
    s32 temp_v0;
    s32 temp_v1;
    s32 var_s2;
    s32 temp_v0_3;
    s32 val1, val2, val3;
    u8 *var_s0;

    if (arg1 != NULL) {
        var_s2 = 0;
        if (!(M2C_FIELD(arg1, s32 *, 0x14) & 1)) {
            temp_s4 = M2C_FIELD(arg1, s32 *, 0x24);
            M2C_FIELD(arg1, M2C_UNK **, 0x20) = (void *) M2C_FIELD(arg0, M2C_UNK **, 8);
            M2C_FIELD(arg1, M2C_UNK **, 0x10) = arg0;
            var_s0 = M2C_FIELD(arg1, M2C_UNK **, 0x28);
            if (temp_s4 > 0) {
                do {
                    temp_v0 = func_800AA134(M2C_FIELD(var_s0, u32 *, 0));
                    temp_v1 = M2C_FIELD(var_s0, s32 *, 0xC);
                    switch (temp_v1) {
                    case 0:
                        temp_v0_3 = func_800AA038((s32) M2C_FIELD(var_s0, u32 *, 0));
                        switch (temp_v0_3) {
                        case 0: M2C_FIELD(var_s0, s32 *, 0x10) = (s32)(M2C_FIELD(var_s0, s32 *, 0x10) + temp_v0 + 8); break;
                        case 1: M2C_FIELD(var_s0, s32 *, 0x10) = (s32)(M2C_FIELD(var_s0, s32 *, 0x10) + temp_v0 + 8); break;
                        case 2: M2C_FIELD(var_s0, s32 *, 0x10) = (s32)(M2C_FIELD(var_s0, s32 *, 0x10) + temp_v0 + 0x10); break;
                        case 3: M2C_FIELD(var_s0, s32 *, 0x10) = (s32)(M2C_FIELD(var_s0, s32 *, 0x10) + temp_v0 + 0x10); break;
                        case 4: M2C_FIELD(var_s0, s32 *, 0x10) = (s32)(M2C_FIELD(var_s0, s32 *, 0x10) + temp_v0 + 8); break;
                        case 5: M2C_FIELD(var_s0, s32 *, 0x10) = (s32)(M2C_FIELD(var_s0, s32 *, 0x10) + temp_v0 + 0x10); break;
                        case 6: M2C_FIELD(var_s0, s32 *, 0x10) = (s32)(M2C_FIELD(var_s0, s32 *, 0x10) + temp_v0 + 0x20); break;
                        }
                        M2C_FIELD(var_s0, u32 *, 0) = (u32) temp_v0;
                        break;
                    case 1:
                        val1 = (M2C_FIELD(var_s0, s32 *, 0x10) << 6) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x20), s32 *, 0x28);
                        M2C_FIELD(var_s0, s32 *, 0x10) = val1;
                        M2C_FIELD(var_s0, u32 *, 0) = (u32) val1;
                        break;
                    case 2:
                        M2C_FIELD(var_s0, s32 *, 0x10) = (M2C_FIELD(var_s0, s32 *, 0x10) * 20) + M2C_FIELD(temp_v0, s32 *, 0x2C) + 4;
                        M2C_FIELD(var_s0, u32 *, 0) = (u32) temp_v0;
                        break;
                    case 3:
                        M2C_FIELD(var_s0, s32 *, 0x10) = (M2C_FIELD(var_s0, s32 *, 0x10) * 8) + M2C_FIELD(M2C_FIELD(arg1, M2C_UNK **, 0x20), s32 *, 0x44);
                        M2C_FIELD(var_s0, u32 *, 0) = (u32) temp_v0;
                        break;
                    }
                    var_s2 += 1;
                    var_s0 += 0x24;
                } while (var_s2 != temp_s4);
            }
            M2C_FIELD(arg1, s32 *, 0x14) = (s32) (M2C_FIELD(arg1, s32 *, 0x14) | 1);
        }
    }
}

