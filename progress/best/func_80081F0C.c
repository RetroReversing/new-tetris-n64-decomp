s32 func_80081F0C(u32 arg0, s32 arg1, u8 *arg2, s32 *arg3, s32 arg4) {
    u8 *sp48;
    u32 sp44;
    u32 sp40;
    u32 sp3C;
    u32 sp38;
    u32 sp30;
    u32 sp2C;
    u32 sp28;
    
    u8 *sp18;
    u32 spC;
    u32 sp8;
    u32 sp4;
    u32 sp0;
    u8 *var_t0;
    u32 var_t1;
    u32 var_t2;
    u32 var_t3;
    u32 h;

    sp3C = arg0;
    sp44 = arg1 + arg0;
    sp40 = arg1 + arg0 - 13;
    sp48 = arg2;
    var_t0 = (u8 *)arg0;
    var_t0 += 4;
    sp38 = arg4;
loop_1:
    h = (var_t0[3] << 6) ^ var_t0[2];
    h = (h << 5) ^ var_t0[1];
    h = (h << 5) ^ var_t0[0];
    sp28 = ((h * 33) >> 5);
    sp28 &= 0x3FFF;
    var_t1 = *(u32 *)(sp38 + (sp28 * 4));
    if ((var_t1 < arg0) || (sp30 = (u32)var_t0 - var_t1, (sp30 == 0)) || (sp30 >= 0xC000U) || ((sp30 >= 0x801U) && (var_t0[3] != *(u8 *)(var_t1 + 3)) && ((sp28 = (sp28 & 0x7FF) ^ 0x201F, var_t1 = *(u32 *)(sp38 + (sp28 * 4)), (var_t1 < arg0)) || (sp30 = (u32)var_t0 - var_t1, (sp30 == 0)) || (sp30 >= 0xC000U) || ((sp30 >= 0x801U) && (var_t0[3] != *(u8 *)(var_t1 + 3))))) || (var_t0[0] != *(u8 *)(var_t1 + 0)) || (var_t0[1] != *(u8 *)(var_t1 + 1)) || (var_t0[2] != *(u8 *)(var_t1 + 2))) {
        *(u32 *)(sp38 + (sp28 * 4)) = (u32)var_t0;
        var_t0 += 1;
        if ((u32)var_t0 >= sp40) {

        } else {
            goto loop_1;
        }
    } else {
        *(u32 *)(sp38 + (sp28 * 4)) = (u32)var_t0;
        if ((u32)var_t0 > sp3C) {
            var_t2 = (u32)var_t0 - sp3C;
            if (var_t2 < 4U) {
                *(sp48 - 2) |= (u8)(var_t2 & 0xFF);
            } else if (var_t2 < 0x13U) {
                *sp48++ = (u8)(var_t2 - 3);
            } else {
                var_t3 = var_t2 - 0x12;
                *sp48++ = 0;
                if (var_t3 >= 0x100U) {
                    do {
                        var_t3 -= 0xFF;
                        *sp48++ = 0;
                    } while (var_t3 >= 0x100U);
                }
                *sp48++ = (u8)var_t3;
            }
            do {
                var_t2 -= 1;
                *sp48++ = *(u8 *)sp3C;
                sp3C += 1;
            } while (var_t2 != 0);
        }
        if (var_t0[3] != *(u8 *)(var_t1 + 3)) goto mismatch;
        var_t0 += 3;
        var_t0 += 1;
        if (*var_t0++ != *(u8 *)(var_t1 + 4)) goto mismatch;
        spC = (*var_t0++ != *(u8 *)(var_t1 + 5));
        if (spC) goto mismatch;
        sp8 = (*var_t0++ != *(u8 *)(var_t1 + 6));
        if (sp8) goto mismatch;
        sp4 = (*var_t0++ != *(u8 *)(var_t1 + 7));
        if (sp4) goto mismatch;
        sp0 = (*var_t0++ != *(u8 *)(var_t1 + 8));
        if (sp0 == 0) goto extended;
    mismatch:
        var_t0 -= 1;
        sp2C = (u32)var_t0 - sp3C;
        if (sp30 < 0x801U) {
            sp30 -= 1;
            *sp48++ = (u8)(((sp2C - 1) << 5) | ((sp30 & 7) * 4));
            *sp48++ = (u8)(sp30 >> 3);
            goto tail_skip;
        } else if (sp30 < 0x4001U) {
            sp30 -= 1;
            *sp48++ = (u8)((sp2C - 2) | 0x20);
            goto tail_offset;
        } else {
            sp30 -= 0x4000;
            *sp48++ = (u8)(((sp30 & 0x4000) >> 11) | (0x10 | (sp2C - 2)));
            goto tail_offset;
        }
    extended:
        sp18 = (u8 *)(var_t1 + 9);
        var_t1 = sp44;
        if (((u32)var_t0 < sp44) && (*var_t0 == *sp18)) {
do_cmp:
            var_t0 += 1;
            sp18 += 1;
            if ((u32)var_t0 < var_t1 && *var_t0 == *sp18) {
                goto do_cmp;
            }
        }
        sp2C = (u32)var_t0 - sp3C;
        if (sp30 < 0x4001U) {
            sp30 -= 1;
            if (sp2C < 0x22U) {
                *sp48++ = (u8)((sp2C - 2) | 0x20);
                goto tail_offset;
            } else {
                sp2C -= 0x21;
                *sp48++ = 0x20;
                goto tail_extra;
            }
        } else {
            sp30 -= 0x4000;
            if (sp2C < 0xAU) {
                *sp48++ = (u8)(((sp30 & 0x4000) >> 11) | 0x10 | (sp2C - 2));
                goto tail_offset;
            } else {
                sp2C -= 9;
                *sp48++ = (u8)(((sp30 & 0x4000) >> 11) | 0x10);
            }
tail_extra:
            if (sp2C >= 0x100U) {
                do {
                    sp2C -= 0xFF;
                    *sp48++ = 0;
                } while (sp2C >= 0x100U);
            }
            *sp48++ = (u8)sp2C;
        }
tail_offset:
        *sp48++ = (u8)((sp30 & 0x3F) * 4);
        *sp48++ = (u8)(sp30 >> 6);
tail_skip:
        sp3C = (u32)var_t0;
        if ((u32)var_t0 >= sp40) {

        } else {
            goto loop_1;
        }
    }
    *arg3 = sp48 - arg2;
    return sp44 - sp3C;
}
