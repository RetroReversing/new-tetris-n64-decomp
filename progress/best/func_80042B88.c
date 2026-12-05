void func_8003E608(u8 *, u8);
void func_8003F760(s8 *, u8, s8, u8, u8);
void func_80041DA0(void *, void *);
void func_800427B8(u8, s32);
s32 func_8003E038(s32, u8);
s32 func_800400FC(s8 *, u8);
s32 func_80040500(s32, u8);
s32 func_80040F9C(s32, s32, s8);
s32 func_800412E0(u8 *);
s32 func_800413C0(u8, s8, u8, s32);
s32 func_80067DD8(u8);
extern u8 *D_800C5E04;
extern u8 *D_800E1F30;
extern s32 *D_800E1F40;
extern u8 D_800E1F53;
extern s8 D_800E1F54;
extern s8 D_800E1F55;
extern u8 *D_8011F230;
extern u8 *D_8011FB70;

void func_80042B88(void) {
    u8 sp4F;
    u8 sp4E;
    s32 sp48;
    s32 sp44;
    s32 sp40;
    register s32 var_s0;
    register u8 var_s1;
    register u8 temp_s2;
    register s8 var_s3;
    register s8 var_s4;
    register s16 var_s5;
    register u8 *var_s6;
    register s8 *temp_s7;

    sp4E = func_800412E0(&sp4F);
    var_s0 = (D_800C5E04[2] < sp4E) & 0xFF;
    if ((var_s0 == 0) && ((sp4F < 7) || (D_800E1F55 != -1))) {
        var_s0 = 1;
    }
    D_800E1F53 = (sp4F < 4);
    sp40 = (sp4E > 0x5A);
    if (sp40 == 0) {
        sp40 = (D_800E1F53 != 0);
    }
    D_800E1F54 = sp40;
    if (D_800C5E04[1] & 1) {
        var_s3 = 0;
    } else if (D_800C5E04[1] & 2) {
        var_s3 = 1;
    } else {
        var_s3 = 2;
    }
    var_s4 = 0;
    if (var_s0 != 0) {
        var_s3 = 0;
    }
    sp4F = 0;
    sp4E = D_8011FB70[0x13];
    temp_s2 = D_8011F230[D_8011F230[0x6684] * 0xA48 + 0x51F1];
    var_s1 = 0;
    func_8003E038(0, D_800E1F53);
    func_80067DD8(temp_s2);
    func_8003E038(1, D_800E1F53);
    func_80067DD8(sp4E);
    if ((D_800C5E04[1] & 8) && (var_s0 == 0)) {
        var_s1 = func_80040500(0, D_800E1F53);
        var_s5 = 0;
        if (var_s1 != 0) {
            func_800427B8(var_s4, (s32)&sp44);
            var_s5 = *(s16 *)((u8 *)((s32)*D_800E1F40 + var_s4 * 8));
        }
        if ((var_s5 != 0x7FFF) && (sp4E != temp_s2)) {
            func_80067DD8(temp_s2);
            if (func_80040500(1, D_800E1F53) != 0) {
                if (var_s5 < *(s16 *)((u8 *)((s32)*D_800E1F40 + var_s4 * 8))) {
                    func_800427B8(var_s4, (s32)&sp44);
                    sp4F = 1;
                    var_s1 = 1;
                } else {
                    func_80067DD8(sp4E);
                }
            } else {
                func_80067DD8(sp4E);
            }
        }
    }
    if (((var_s0 != 0) || (var_s1 == 0)) && (func_80040F9C(var_s0, 0, D_800E1F55), func_800427B8(var_s3, (s32)&sp48), var_s5 = *(s16 *)((u8 *)((s32)*D_800E1F40 + var_s3 * 8)), sp4E != temp_s2)) {
        func_80067DD8(temp_s2);
        func_80040F9C(var_s0, 1, D_800E1F55);
        if (var_s5 < *(s16 *)((u8 *)((s32)*D_800E1F40 + var_s3 * 8))) {
            func_800427B8(var_s3, (s32)&sp48);
            sp4F = 1;
            var_s6 = D_800C5E04 + 5;
            func_8003F760((s8 *)var_s6, 0, -1, 4, 6);
        } else {
            func_80067DD8(sp4E);
            var_s6 = D_800C5E04 + 5;
            func_8003F760((s8 *)var_s6, 0, -1, 4, 6);
        }
    } else {
        var_s6 = D_800C5E04 + 5;
        func_8003F760((s8 *)var_s6, 0, -1, 4, 6);
    }
    ((s8 *)var_s6)[0] = 1;
    ((s8 *)var_s6)[8] = 0;
    temp_s7 = (s8 *)var_s6 + 5;
    if (var_s1 != 0) {
        func_80041DA0(temp_s7, &sp44);
    } else {
        func_80041DA0(temp_s7, &sp48);
    }
    if (D_800C5E04[1] & 8) {
        func_800413C0(var_s6[5], temp_s7[1], ((u8 *)temp_s7)[2], 8);
        for (var_s4 = 0; var_s4 < 20; var_s4++) {
            for (var_s3 = 0; var_s3 < 10; var_s3++) {
                if (*(s32 *)((u32)D_800E1F30 + (var_s3 + var_s4 * 10) * 3) == 7) {
                    break;
                }
            }
            if (var_s3 == 10) {
                func_8003E608(D_800C5E04 + 0x2E, var_s4);
            }
        }
        func_800413C0(var_s6[5], temp_s7[1], ((u8 *)temp_s7)[2], 7);
    }
    var_s3 = ((s8 *)D_8011FB70)[0x11];
    var_s4 = ((s8 *)D_8011FB70)[0x12];
    var_s5 = D_8011FB70[0xA];
    func_800400FC((s8 *)var_s6, D_800E1F53);
    ((s8 *)D_8011FB70)[0x11] = var_s3;
    ((s8 *)D_8011FB70)[0x12] = var_s4;
    D_8011FB70[0xA] = var_s5;
    if (sp4F != 0) {
        func_80067DD8(sp4E);
        ((s8 *)var_s6)[0] += 1;
        ((s8 *)(var_s6 + ((s8 *)var_s6)[0] * 4))[4] = 5;
        (var_s6 + ((s8 *)var_s6)[0] * 4)[1] = sp4E;
    }
}
