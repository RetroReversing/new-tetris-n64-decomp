extern s32 *D_800E1F30;

typedef struct {
    u8 unk_0[2];
    u8 sp2;
    u8 sp3;
    u8 sp4[4];
    u8 sp8[4];
    u8 *spC;
} Local;

s32 func_80041B48(u8 arg0, u8 arg1, s8 *arg2, s8 *arg3, s8 *arg4) {
    Local l;
    s32 var_t0;
    s32 var_t1;
    s32 var_t2;
    s8 var_t3;
    s8 var_t5;

    if ((arg0 >= 7) || (arg1 >= 0x11)) {
        return 0;
    }
    l.sp3 = 1;
    *arg2 = 0;
    var_t3 = 0;
    var_t5 = 0;
    l.spC = (u8 *)D_800E1F30 + ((arg0 + arg1 * 10) * 3);
    var_t1 = arg1;
    if (var_t1 < (arg1 + 4)) {
loop_4:
        var_t0 = arg0;
        if (var_t0 < (arg0 + 4)) {
loop_5:
            if (l.spC[0] == 0xA) {
                return 0;
            }
            if (l.spC[0] != 7) {
      s32 unset_t4;
                if ((l.sp3 == 0) && (unset_t4 != l.spC[1])) {
                    *arg2 = 1;
                }
                var_t2 = 0;
                l.sp2 = 1;
                if (var_t3 != 0) {
                    loop_0: {
                        if (l.sp8[var_t2] == l.spC[2]) {
                            u8 *temp;
                            temp = l.sp4;
                            temp[var_t2] = temp[var_t2] + 1;
                            l.sp2 = 0;
                        }
                        var_t2 = (var_t2 + 1) & 0xFF;
                    } if (var_t2 < var_t3) { goto loop_0; }
                }
                if (l.sp2 != 0) {
                    if (var_t3 == 4) {
                        return 0;
                    }
                    l.sp8[var_t3] = l.spC[2];
                    l.sp4[var_t3] = 1;
                    l.sp3 = 0;
                    unset_t4 = l.spC[1];
                    var_t3 = (var_t3 + 1) & 0xFF;
                    var_t5 = (var_t5 | (1 << l.spC[1])) & 0xFF;
                }
            }
            var_t0 = (var_t0 + 1) & 0xFF;
            l.spC += 3;
            if (var_t0 >= (arg0 + 4)) {
                goto block_20;
            }
            goto loop_5;
        }
block_20:
        var_t1 = (var_t1 + 1) & 0xFF;
        l.spC += 0x12;
        if (var_t1 >= (arg1 + 4)) {
            goto block_21;
        }
        goto loop_4;
    }
block_21:
    var_t2 = 0;
    if (var_t3 != 0) {
loop_22:
        if (l.sp4[var_t2] < 4) {
            return 0;
        }
        var_t2 = (var_t2 + 1) & 0xFF;
        if (var_t2 >= var_t3) {
            goto block_25;
        }
        goto loop_22;
    }
block_25:
    *arg3 = var_t3;
    *arg4 = var_t5;
    return 1;
}
