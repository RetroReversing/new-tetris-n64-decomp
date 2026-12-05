s32 func_80060814(void);
extern u16 D_800E20B0;

void func_80074E3C(u8 *arg0) {
    register u8 *var_s0;
    register s32 var_s1;
    var_s0 = (u8 *)((arg0[0x15] - 1) * arg0[0x14]
             + *(s32 *)((s8 *)arg0 + (D_800E20B0 ^ 1) * 4 + 0xC) + 1);
    var_s1 = arg0[0x14] - 2;
    if (var_s1 > 0) {
        do {
            var_s1--;
            *var_s0++ = func_80060814() & 0xFF;
        } while (var_s1 > 0);
    }
}
