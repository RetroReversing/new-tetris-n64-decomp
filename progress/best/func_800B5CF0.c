s32 __osContRamRead(s32, s32, s32, u8 *);
s32 func_800B5800(s32, void *, s32, u8 *);

#define arg0 r0
#define arg1 r1
s32 func_800B5CF0(void *a0_, u8 *a1_) {
    register u8 *r1 = a1_;
    register void *r0 = a0_;
    s32 sp20;
    s32 sp24;
    u8 sp28[0x20];
    s32 temp_v0;
    s32 var_a1;
    s32 var_v1;
    u8 *temp_v0_3;
    u8 temp2;
    u8 temp3;

    if ((__osContRamRead(*(s32 *)((s8 *)arg0 + 4), *(s32 *)((s8 *)arg0 + 8), 0x400, sp28) == 2) || (sp28[0x1F] != 0x84)) {
        temp_v0 = func_800B5800(*(s32 *)((s8 *)arg0 + 4), arg0, *(s32 *)((s8 *)arg0 + 8), sp28);
        if (temp_v0 != 0) {
            return temp_v0;
        }
    }
    var_a1 = __osContRamRead(*(s32 *)((s8 *)arg0 + 4), *(s32 *)((s8 *)arg0 + 8), 0x580, sp28);
    var_v1 = 4;
    if (var_a1 == 0) {
        u8 temp;
        *arg1 = (u8) (sp28[0]);
        temp2 = sp28[1];
        *arg1 = *arg1 | temp2;
        *arg1 = *arg1 | sp28[2];
        *arg1 = *arg1 | sp28[3];
        loop_0: {
            temp_v0_3 = &sp28[var_v1];
            *arg1 = *arg1 | temp_v0_3[0];
            *arg1 = *arg1 | temp_v0_3[1];
            *arg1 = *arg1 | temp_v0_3[2];
            temp3 = temp_v0_3[3];
            *arg1 = *arg1 | (temp3 & 0xFF);
            var_v1 += 4;
        } if (var_v1 != 0x20) { goto loop_0; }
        *arg1 = *arg1 & 0x44;
        *arg1 = *arg1 | sp28[0x1F];
        if (!(*arg1 & 0x80)) {
            var_a1 = 0xC;
        } else if (*arg1 & 0x40) {
            var_a1 = 0xD;
        }
    } else if (var_a1 == 2) {
        var_a1 = 4;
    }
    return var_a1;
}
