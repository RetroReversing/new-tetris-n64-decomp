typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

u32 func_80046388(s32);
M2C_UNK func_800795D8(s32, s32, u32, M2C_UNK);
s8 func_80079650(s32, s32);
M2C_UNK func_800796C8(s32, s32, u32, M2C_UNK);
M2C_UNK func_8007BC90(s32, s32);
s32 func_8007BCB4(s32);
extern s8 D_800CF838;
extern s32 D_8011FCF0;
extern u32 D_8011FCF4;
extern s32 D_8011FCF8;
extern s32 D_8011FCFC;

void func_800798F0(s32 arg0, s32 arg1, u32 arg2) {
    s32 sp9C;
    s32 sp98;
    u32 sp94;
    u32 sp90;
    s8 sp8F;
    s8 sp78[20];
    s32 sp28[20];

    D_8011FCFC = (s32) D_800CF838;
    D_8011FCF8 = 1;
    if (D_800CF838 < 7) {
loop_1:
        D_8011FCF4 = func_80046388(D_8011FCFC);
        if (arg2 >= (u32) D_8011FCF4) {
            arg2 -= D_8011FCF4;
            func_8007BC90(D_8011FCF0, func_8007BCB4(D_8011FCF0) + D_8011FCF4);
            sp8F = func_80079650(arg0, arg1);
            if (sp8F == -1) {
                func_800796C8(arg0, arg1, D_8011FCF4, 0);
            } else {
                func_800795D8(arg0, arg1 + (sp8F * 0x18) + 0x1704, D_8011FCF4, 0);
            }
            sp9C = 0;
            do {
                sp78[sp9C] = -1;
                sp28[sp9C] = (s32) M2C_FIELD((arg1 + (sp9C * 0x18)), s32 *, 0x1710);
            } while (++sp9C < 0x14);
            sp9C = 0;
            do {
                sp94 = 0;
                sp98 = 0;
loop_9:
                if (sp94 < (u32) sp28[sp98]) {
                    sp94 = (u32) sp28[sp98];
                    sp78[sp9C] = (s8) sp98;
                }
                if (++sp98 < 0x14) {
                    goto loop_9;
                }
                sp28[(s32) sp78[sp9C]] = 0;
            } while (++sp9C < 0x14);
            sp9C = 0;
            do {
                sp90 = 0;
loop_15:
                M2C_FIELD((arg1 + (D_8011FCFC * 0xF0) + (sp9C * 0x18) + sp90), u8 *, 0x1074) = (u8) M2C_FIELD((arg1 + (sp78[sp9C] * 0x18) + sp90), u8 *, 0x1704);
                if (++sp90 < 8U) {
                    goto loop_15;
                }
                M2C_FIELD((arg1 + (D_8011FCFC * 0xF0) + (sp9C * 0x18)), u8 *, 0x107E) = (u8) M2C_FIELD((arg1 + (sp78[sp9C] * 0x18)), u8 *, 0x170E);
                M2C_FIELD((arg1 + (D_8011FCFC * 0xF0) + (sp9C * 0x18)), u8 *, 0x107F) = (u8) M2C_FIELD((arg1 + (sp78[sp9C] * 0x18)), u8 *, 0x170F);
                M2C_FIELD((arg1 + (D_8011FCFC * 0xF0) + (sp9C * 0x18)), s32 *, 0x1080) = (s32) M2C_FIELD((arg1 + (sp78[sp9C] * 0x18)), s32 *, 0x1710);
                M2C_FIELD((arg1 + (D_8011FCFC * 0xF0) + (sp9C * 0x18)), s32 *, 0x1084) = (s32) M2C_FIELD((arg1 + (sp78[sp9C] * 0x18)), s32 *, 0x1714);
                M2C_FIELD((arg1 + (D_8011FCFC * 0xF0) + (sp9C * 0x18)), u16 *, 0x1088) = (u16) M2C_FIELD((arg1 + (sp78[sp9C] * 0x18)), u16 *, 0x1718);
                M2C_FIELD((arg1 + (D_8011FCFC * 0xF0) + (sp9C * 0x18)), u16 *, 0x108A) = (u16) M2C_FIELD((arg1 + (sp78[sp9C] * 0x18)), u16 *, 0x171A);
            } while (++sp9C < 0xA);
            sp9C = 0;
            do {
                sp90 = 0;
loop_19:
                M2C_FIELD((arg1 + (sp9C * 0x18) + sp90), s8 *, 0x1704) = 0;
                if (++sp90 < 8U) {
                    goto loop_19;
                }
                M2C_FIELD((arg1 + (sp9C * 0x18)), s8 *, 0x170E) = 0;
                M2C_FIELD((arg1 + (sp9C * 0x18)), s8 *, 0x170F) = 0;
                M2C_FIELD((arg1 + (sp9C * 0x18)), s32 *, 0x1710) = 0;
                M2C_FIELD((arg1 + (sp9C * 0x18)), s32 *, 0x1714) = 0;
                M2C_FIELD((arg1 + (sp9C * 0x18)), s16 *, 0x1718) = 0;
                M2C_FIELD((arg1 + (sp9C * 0x18)), s16 *, 0x171A) = 0;
            } while (++sp9C < 0x14);
            D_8011FCFC = D_8011FCFC + 1;
            if (D_8011FCFC >= 7) {

            } else {
                goto block_27;
            }
        } else {
            func_8007BC90(D_8011FCF0, func_8007BCB4(D_8011FCF0) + arg2);
            sp8F = func_80079650(arg0, arg1);
            if (sp8F == -1) {
                func_800796C8(arg0, arg1, arg2, 0);
            } else {
                func_800795D8(arg0, arg1 + (sp8F * 0x18) + 0x1704, arg2, 0);
            }
            D_8011FCF8 = 0;
            arg2 = 0U;
block_27:
            if (D_8011FCF8 == 1) {
                goto loop_1;
            }
        }
    }
    func_8007BC90(D_8011FCF0, func_8007BCB4(D_8011FCF0) + arg2);
}
