#define F(expr, type, off) (*(type *)((s8 *)(expr) + (off)))

extern s32 func_8007A5D4(void *);
extern void func_8007A648(void *, s32);
extern void func_8007C5CC(void *);
extern void *func_8007E03C(s32);
extern void func_8007E328(void *);
extern s32 func_800A35EC(s32, s32);
extern void func_8007AB10(u8, void *);
extern void func_8007AF88(void *, void *, s32);
extern s32 sprintf(void *, char *, ...);
extern char D_800D2D80[];
extern char D_800D2D98[];
extern u16 D_800D2E1C;
extern char D_800D2E20[];
extern char D_800DDE04[];
extern char D_80110A00[];
extern u8 D_8011EEF8;
extern u8 *D_8011FCF0;
extern u8 D_8011FD00;

void func_8007A078(void *arg0, u8 arg1) {
    register s32 var_s0;
    register s32 temp_s1;
    u8 sp29;
    u16 sp2A;
    void *sp2C;

    if ((D_800D2D98 == arg0) || (D_800D2D80 == arg0)) {
        sp2A = 0;
        sp2C = func_8007E03C(0x18);
        D_8011FD00 = 0xA;
        temp_s1 = func_800A35EC(0, 0xFF);
        if ((s32)D_8011EEF8 < 7) {
            var_s0 = 7;
        } else {
            var_s0 = 9;
        }
        sp2A = (u16)(temp_s1 % var_s0);
        if ((1 << sp2A) & D_800D2E1C) {
loop_6:
            temp_s1 = func_800A35EC(0, 0xFF);
            if ((s32)D_8011EEF8 < 7) {
                var_s0 = 7;
            } else {
                var_s0 = 9;
            }
            sp2A = (u16)(temp_s1 % var_s0);
            var_s0 = (D_8011FD00 == 0);
            D_8011FD00 -= 1;
            if (var_s0 != 0) {
                sp2A = 0;
            } else if ((1 << sp2A) & D_800D2E1C) {
                goto loop_6;
            }
        }
        D_800D2E1C |= 1 << sp2A;
        sprintf(sp2C, D_800DDE04, *(char **)(D_800D2E20 + ((D_8011EEF8 * 0x24) + (sp2A * 4))));
        F(sp2C, s8, 9) = 0;
        F(sp2C, s8, 0xA) = 0;
        F(sp2C, s8, 0xB) = (s8)(((1 << arg1) * 0x10) | 0xE);
        F(sp2C, s32, 0x10) = 0;
        F(sp2C, s32, 0x14) = 0;
        F(sp2C, s32, 0xC) = 0;
        func_8007AB10(arg1, sp2C);
        func_8007E328(sp2C);
        return;
    }
    sp29 = ((s32)F(arg0, u8, 0xB) >> 4) & 0xF;
    var_s0 = F(arg0, u8, 0xB) & 0xF;
    if (var_s0 != 0xB) {
        if (var_s0 != 0xC) {
            if (var_s0 == 0xD) {
                func_8007AB10(arg1, arg0);
                F(F(arg0, s32 *, 0xC), s8, 0xD0) = 1;
                F(arg0, u8, 0xB) &= 0xF;
            }
        } else {
            func_8007AB10(arg1, arg0);
            F(arg0, u8, 0xB) &= 0xF;
            F(F(arg0, s32 *, 0xC), s8, 0xD0) = 1;
        }
    } else {
        F(arg0, u8, 0xB) = (u8)((sp29 * 0x10) | 0xD);
        F(F(arg0, s32 *, 0xC), s8, 0xD4) = (s8)((sp29 * 0x10) | 0xD);
        F(F(arg0, s32 *, 0xC), u8, 9) = F(arg0, u8, 9);
        F(F(arg0, s32 *, 0xC), u8, 0xA) = F(arg0, u8, 0xA);
        func_8007AB10(arg1, arg0);
        var_s0 = func_8007A5D4(D_8011FCF0);
        func_8007AF88((arg1 * 0xD8) + 0xE13C + D_80110A00, D_8011FCF0 + 4, var_s0 * 0x78);
        var_s0 = func_8007A5D4(D_8011FCF0);
        func_8007A648(D_8011FCF0, var_s0);
        func_8007C5CC(D_8011FCF0);
    }
}
