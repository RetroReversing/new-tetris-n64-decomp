typedef struct S_8011FB70 {
    char pad0[0xA];
    u8 mA;
    char padB[0x6];
    s8 m11;
    s8 m12;
    u8 m13;
} S_8011FB70;

extern void *D_8011FB70;
#define G ((S_8011FB70 *)D_8011FB70)

extern s32 func_800406B0(u8, u8 *, u8 *);
extern s32 func_800408B0(s8, u8, u8);
extern s32 func_8004172C(s32, s32, s32);

s32 func_8003F7AC(s8 *arg0, u8 arg1, u8 arg2, u8 arg3) {
    register s32 temp_s0;
    register u8 var_s1;
    register s8 save11, save12, saveA;
    register u8 *p;
    u8 sp43, sp42;

    p = (*arg0 * 4) + (u8 *)arg0;
    G->m11 = *(u8 *)(p + 1);
    G->m12 = *(s8 *)(p + 2);
    G->mA = *(u8 *)(p + 3);
    var_s1 = 0;
    p++;
    p = (u8 *)arg0 + 1;
    while (var_s1 < *arg0) {
        if ((G->m11 == p[0]) && (G->m12 == (s8)p[1]) && (G->mA == p[2])) return 0;
        var_s1 = var_s1 + 1;
        p += 4;
    }
    p = (*arg0 * 4) + (u8 *)arg0 + 1;
    temp_s0 = func_800408B0(G->m12, G->mA, G->m13) & 0xFF;
    switch (arg1) {
    case 0:
        do { } while (func_8004172C(0, -1, 0) & 0xFF);
        break;
    case 1:
        do {
            if ((temp_s0 != 0) && (G->m11 == 5)) var_s1 = 0;
            else var_s1 = func_8004172C(-1, 0, 0);
        } while (var_s1 != 0);
        break;
    case 2:
        do {
            if ((temp_s0 != 0) && (G->m11 == 5)) var_s1 = 0;
            else var_s1 = func_8004172C(1, 0, 0);
        } while (var_s1 != 0);
        break;
    case 3:
        do {
            if ((temp_s0 != 0) && (G->mA == arg2)) {
                var_s1 = 0;
            } else {
                var_s1 = func_8004172C(0, 0, 1);
                if (G->mA == p[2]) var_s1 = 0;
            }
        } while (var_s1 != 0);
        break;
    case 4:
        do {
            if ((temp_s0 != 0) && (G->mA == arg2)) {
                var_s1 = 0;
            } else {
                var_s1 = func_8004172C(0, 0, -1);
                if (G->mA == p[2]) var_s1 = 0;
            }
        } while (var_s1 != 0);
        break;
    }
    if ((G->m11 == 5) && (G->m12 == 0) && (G->mA == arg2)) return 1;
    if ((G->m11 == p[0]) && (G->m12 == (s8)p[1]) && (G->mA == p[2])) {
        switch (arg1) {
        case 0:
            p[3] = 1;
            return func_8003F7AC(arg0, 1, arg2, arg3);
        case 1:
            p[3] = 2;
            return func_8003F7AC(arg0, 2, arg2, arg3);
        case 2:
        default:
            return 0;
        }
    } else {
        *arg0 += 1;
        if (*arg0 >= 0x10) return 0;
        p = (*arg0 * 4) + (u8 *)arg0;
        p[1] = G->m11;
        p[2] = G->m12;
        p++;
        p[2] = G->mA;
        if (func_800408B0(G->m12, G->mA, G->m13) != 0) {
            func_800406B0(arg2, &sp43, &sp42);
            if (arg3 == 0) {
                if (G->m11 < 5) { p[3] = 2; return func_8003F7AC(arg0, 2, arg2, arg3); }
                if (G->m11 >= 6) { p[3] = 1; return func_8003F7AC(arg0, 1, arg2, arg3); }
                if ((sp43 != 0) || (sp42 != 0)) {
                    if (sp42 >= sp43) { p[3] = 3; return func_8003F7AC(arg0, 3, arg2, arg3); }
                    p[3] = 4; return func_8003F7AC(arg0, 4, arg2, arg3);
                }
                p[3] = 0; return func_8003F7AC(arg0, 0, arg2, arg3);
            } else {
                if ((sp43 != 0) || (sp42 != 0)) {
                    if (sp42 >= sp43) { p[3] = 3; return func_8003F7AC(arg0, 3, arg2, arg3); }
                    p[3] = 4; return func_8003F7AC(arg0, 4, arg2, arg3);
                }
                if (G->m11 < 5) { p[3] = 2; return func_8003F7AC(arg0, 2, arg2, arg3); }
                if (G->m11 >= 6) { p[3] = 1; return func_8003F7AC(arg0, 1, arg2, arg3); }
                p[3] = 0; return func_8003F7AC(arg0, 0, arg2, arg3);
            }
        }
        if (arg1 != 0) {
            p[3] = 0;
            save11 = G->m11; save12 = G->m12; saveA = G->mA;
            if (func_8003F7AC(arg0, 0, arg2, arg3) != 0) return 1;
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
        }
        if ((arg1 != 1) && (arg1 != 2)) {
            p[3] = 1;
            save11 = G->m11; save12 = G->m12; saveA = G->mA;
            if (func_8003F7AC(arg0, 1, arg2, arg3) != 0) return 1;
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
            p[3] = 2;
            if (func_8003F7AC(arg0, 2, arg2, arg3) != 0) return 1;
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
        }
        if ((arg1 != 3) && (arg1 != 4)) {
            func_800406B0(arg2, &sp43, &sp42);
            save11 = G->m11; save12 = G->m12; saveA = G->mA;
            if (sp42 >= sp43) {
                p[3] = 3;
                if (func_8003F7AC(arg0, 3, arg2, arg3) != 0) return 1;
            } else {
                p[3] = 4;
                if (func_8003F7AC(arg0, 4, arg2, arg3) != 0) return 1;
            }
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
        }
        return 0;
    }
}
