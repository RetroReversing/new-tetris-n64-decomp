extern u8 D_800C5DD0[];
extern u8 D_800C5DD4[];
extern s8 D_800C5DDC[];
extern s32 *D_800E1F30;
void func_80040784(u8 *, u8 *, u8 *, u8 *);

#define CELL(c, r) (*(u8 *)((u8 *)D_800E1F30 + (((c) + (r) * 0xA) * 3)))

s16 func_80040930(u8 arg0, s8 arg1) {
    u8 sp37;
    u8 sp36;
    u8 sp35;
    u8 sp34;
    register s8 var_s0;
    register s32 var_s1;
    register s32 var_s2;
    register s32 var_s3;
    register s32 var_s4;
    register s16 var_s5;
    u8 sp[4];

    var_s5 = 0;
    func_80040784(&sp37, &sp36, &sp35, &sp34);
    if ((s32) sp34 >= 4) {
        sp35 = sp34 - 3;
    } else {
        sp35 = 0;
    }
    if ((s32) sp35 >= 4) {
        var_s2 = (sp35 - 3) & 0xFF;
    } else {
        var_s2 = 0;
    }
    if ((var_s2 + 3) == sp35) {
        var_s1 = sp37;
        if ((s32) sp36 >= (s32) var_s1) {
            do {
                if (CELL(var_s1, var_s2) == 8) {
                    var_s5 -= 4;
                }
                var_s1 = (var_s1 + 1) & 0xFF;
            } while ((s32) sp36 >= (s32) var_s1);
        }
        var_s2 = (var_s2 + 1) & 0xFF;
    }
    var_s0 = var_s2;
    if (var_s0 < (s32) sp35) {
        do {
            var_s1 = sp37;
            if ((s32) sp36 >= (s32) var_s1) {
                do {
                    if (CELL(var_s1, var_s0) == 8) {
                        var_s5 -= 1;
                    }
                    var_s1 = (var_s1 + 1) & 0xFF;
                } while ((s32) sp36 >= (s32) var_s1);
            }
            var_s0 += 1;
        } while (var_s0 < (s32) sp35);
    }
    var_s0 = (s8) sp35;
    var_s3 = 1;
    var_s4 = 0;
    if ((s32) sp34 >= var_s0) {
        do {
            var_s1 = 0;
            sp[var_s0 - sp35] = 1;
            if (0 < 0xA) {
loop_20:
                if (CELL(var_s1, var_s0) == 7) {
                    sp[var_s0 - sp35] = 0;
                } else {
                    var_s1 = (var_s1 + 1) & 0xFF;
                    if (var_s1 < 0xA) {
                        goto loop_20;
                    }
                }
            }
            if (sp[var_s0 - sp35] != 0) {
                var_s4 = (var_s4 + 1) & 0xFF;
            }
            var_s1 = sp37;
            if ((s32) sp36 >= (s32) var_s1) {
                do {
                    if (CELL(var_s1, var_s0) == 8) {
                        var_s5 += D_800C5DD0[var_s0 - sp35] + D_800C5DDC[var_s0];
                        if (arg0 != 0) {
                            var_s5 += D_800C5DDC[var_s0];
                        }
                        if (sp[var_s0 - sp35] == 0) {
                            var_s2 = (var_s0 + 1) & 0xFF;
                            if ((s32) sp34 >= var_s2) {
                                do {
                                    if (CELL(var_s1, var_s2) == 7) {
                                        var_s5 -= D_800C5DD0[var_s2 - sp35];
                                        if (var_s1 == arg1) {
                                            var_s5 -= D_800C5DD0[var_s2 - sp35];
                                        }
                                        var_s3 = 0;
                                    }
                                    var_s2 = (var_s2 + 1) & 0xFF;
                                } while ((s32) sp34 >= var_s2);
                            }
                        }
                    }
                    var_s1 = (var_s1 + 1) & 0xFF;
                } while ((s32) sp36 >= (s32) var_s1);
            }
            var_s0 += 1;
        } while ((s32) sp34 >= var_s0);
    }
    var_s5 += (s8) D_800C5DD4[var_s4];
    if (arg0 != 0) {
        var_s5 += var_s4 * 0x10;
    }
    var_s1 = sp37;
    if ((s32) sp36 >= (s32) var_s1) {
        do {
            var_s0 = (s8) sp35;
            if ((s32) sp34 >= var_s0) {
loop_42:
                if ((sp[var_s0 - sp35] == 0) && (CELL(var_s1, var_s0) == 8)) {
                    var_s2 = (sp34 + 1) & 0xFF;
                    if (var_s2 < 0x14) {
loop_45:
                        if (CELL(var_s1, var_s2) == 7) {
                            var_s5 -= 0xC;
                            if (var_s1 == arg1) {
                                var_s5 -= 0xC;
                            }
                            var_s2 = (var_s2 + 1) & 0xFF;
                            var_s3 = 0;
                            if (var_s2 >= 0x14) {

                            } else {
                                goto loop_45;
                            }
                        }
                    }
                } else {
                    var_s0 += 1;
                    if ((s32) sp34 >= var_s0) {
                        goto loop_42;
                    }
                }
            }
            var_s1 = (var_s1 + 1) & 0xFF;
        } while ((s32) sp36 >= (s32) var_s1);
    }
    if (var_s3 != 0) {
        var_s5 += 0x10;
    }
    return var_s5;
}
