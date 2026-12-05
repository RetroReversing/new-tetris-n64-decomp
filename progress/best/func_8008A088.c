#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

u8 func_80089EDC(void *, s32);
void func_800B3BFC(u8 *);
extern s32 D_800D3910;
extern u8 D_800DF908[];
extern u8 D_800DF97C[];
extern u8 D_80128AB0[];
extern s32 D_80128AD4;
extern u8 D_80128DE0[];

u8 *func_8008A088(u8 *arg0, s32 *arg1, u8 arg2, u8 arg3) {
    u8 sp37;
    u8 sp36;
    u8 sp35;
    u8 sp34;
    u8 sp33;
    u8 sp[11];
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    u8 *var_v0;

    if ((s32)D_80128AD4 != (s32)arg1) {
        func_800B3BFC(D_800DF908);
        return &D_80128AB0[0];
    }
    sp1C = 0xFF;
    sp24 = 0;
    do {
        if (D_80128DE0[sp24] == arg2) {
            M2C_FIELD((arg0 + (sp24 * 0x24)), s8 *, 0x124) = 1;
            if (sp1C == 0xFF) {
                sp1C = sp24;
            }
        }
    } while (++sp24 < 8);
    if (sp1C != 0xFF) {
        return (u8 *)arg0 + (sp1C * 0x24) + 0x110;
    }
    sp36 = M2C_FIELD((*arg1 + (arg2 * 0xB)), u8 *, 2);
    sp35 = M2C_FIELD((*arg1 + (arg2 * 0xB)), u8 *, 1);
    sp24 = 0;
    if ((s32) sp35 > 0) {
        do {
            sp[sp24] = (u8) M2C_FIELD((*arg1 + (arg2 * 0xB) + sp24), u8 *, 3);
        } while (++sp24 < (s32) sp35);
    }
    sp33 = 0xFF;
    sp24 = 0;
    if ((s32) sp35 > 0) {
loop_12:
        sp37 = func_80089EDC(arg0, sp36 - sp24);
        if (sp37 == 0xFF) {
            sp37 = func_80089EDC(arg0, 0xF0);
            if (sp37 == 0xFF) {
                func_800B3BFC(D_800DF97C);
                return &D_80128AB0[0];
            }
        }
        M2C_FIELD((arg0 + (sp37 * 0x24)), u8 **, 0x110) = (u8 *) (arg0 + (sp33 * 0x24) + 0x114);
        M2C_FIELD((arg0 + (sp37 * 2)), s8 *, 0x354) = 2;
        M2C_FIELD((arg0 + (sp37 * 2)), s8 *, 0x355) = 2;
        if (sp33 == 0xFF) {
            sp33 = sp37;
        }
        sp34 = 0;
        do {
            M2C_FIELD((arg0 + (sp37 * 4)), s32 *, 0x20) = 0;
            M2C_FIELD((arg0 + (sp37 * 4)), s32 *, 0x60) = 0;
        } while ((++sp34 & 0xFF) < 2);
        if (arg3 != 0) {
            M2C_FIELD(M2C_FIELD((arg0 + (sp37 * 0x24)), u8 **, 0x110), u8 *, 1) = arg3;
            M2C_FIELD(M2C_FIELD((arg0 + (sp37 * 0x24)), u8 **, 0x110), s8 *, 2) = 1;
        } else {
            M2C_FIELD(M2C_FIELD((arg0 + (sp37 * 0x24)), u8 **, 0x110), s8 *, 1) = 0;
            M2C_FIELD(M2C_FIELD((arg0 + (sp37 * 0x24)), u8 **, 0x110), s8 *, 2) = 0;
        }
        D_80128DE0[sp37] = arg2;
        M2C_FIELD((arg0 + (sp37 * 0x24)), s8 *, 0x124) = 0;
        M2C_FIELD((arg0 + (sp37 * 0x24)), s32 *, 0x118) = *(s32 *)*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp[sp24] * 4));
        M2C_FIELD((arg0 + (sp37 * 0x24)), s32 *, 0x11C) = (s32) (M2C_FIELD(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp[sp24] * 4)), s32 *, 4) + M2C_FIELD((arg0 + (sp37 * 0x24)), s32 *, 0x118));
        M2C_FIELD((arg0 + (sp37 * 0x24)), s32 *, 0x128) = (s32) M2C_FIELD(*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp[sp24] * 4)), s32 *, 4);
        sp20 = 0;
        do {
            M2C_FIELD((arg0 + (sp37 * 0x24) + sp20), u8 *, 0x12C) = (u8) M2C_FIELD((*(s32 *)(M2C_FIELD(arg0, s32 *, 0x350) + (sp[sp24] * 4)) + sp20), u8 *, 0x10);
        } while (++sp20 < 8);
        M2C_FIELD((arg0 + (sp37 * 4)), s32 *, 0x20) = (s32) (sp36 - sp24);
        M2C_FIELD((arg0 + (sp37 * 4)), s32 *, 0x60) = (s32) (D_800D3910 - sp24);
        if (++sp24 >= (s32) sp35) {
            goto block_25;
        }
        goto loop_12;
    }
block_25:
    return (u8 *)arg0 + (sp33 * 0x24) + 0x110;
}
