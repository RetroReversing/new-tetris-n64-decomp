typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void func_8006F260(s32);
void func_8006F300(s32);
void func_8006F7F0(s32);
void func_8006FC8C(u8, u8);
M2C_UNK func_8006F994(void *, void *);
extern u8 *D_800E20C0;
extern M2C_UNK D_8011FC18;
extern M2C_UNK (*D_8011FC4C)(s32);
extern u8 D_8011FC52;
extern u8 D_8011FC54;

typedef struct { unsigned char pad_0[1]; unsigned char field_1; unsigned char pad_2[2]; short field_4; short field_6; short field_8; short field_A; short field_C; short field_E; unsigned char pad_10[12]; unsigned char field_1C; unsigned char pad_1D[4]; unsigned char field_21; } __repair_record_arg0;

void func_8006FE38(u8 *arg0, s16 *arg1) {
    register s32 temp_s0;
    register s32 var_s1;
    register s32 pad_s2;
    register s32 pad_s3;
    register s32 pad_s4;
    register u8 *dl;
    register u8 *st;
    u8 *sp68, *sp64, *sp60;
    s32 mode;
    u8 *sp58, *sp54, *sp50;
    u8 *sp4C, *sp48, *sp44, *sp40, *sp3C;

    temp_s0 = ((__repair_record_arg0*)arg0)->field_21;
    if (((__repair_record_arg0*)arg0)->field_1C == 0xFF) {
        var_s1 = D_8011FC52;
    } else if (D_8011FC52 == 0xFF) {
        var_s1 = ((__repair_record_arg0*)arg0)->field_1C;
    } else {
        var_s1 = ((u32)(((__repair_record_arg0*)arg0)->field_1C * D_8011FC52) >> 8) & 0xFF;
    }
    if (var_s1 != 0) {
        D_8011FC4C((s32)arg1);
        if ((((__repair_record_arg0*)arg0)->field_1 & 1) || (temp_s0 > 0)) {
            if (temp_s0 < 0xFF) {
                func_8006F260((s32) arg0);
            }
            if (temp_s0 > 0) {
                func_8006F300((s32) arg0);
            }
            ((__repair_record_arg0*)arg0)->field_1 = (u8)(((__repair_record_arg0*)arg0)->field_1 & ~1);
        }
        if (temp_s0 == 0) {
            func_8006F7F0((s32)(arg0 + 0xB0));
        } else if (temp_s0 == 0xFF) {
            func_8006F7F0((s32)(arg0 + 0xF0));
        } else {
            func_8006F994(arg0 + 0xB0, arg0 + 0xF0);
        }
        if ((temp_s0 == 0) || (temp_s0 == 0xFF)) {
            if (var_s1 == 0xFF) {
                func_8006FC8C(1U, 0U);
            } else {
                func_8006FC8C(1U, 1U);
            }
        } else if (var_s1 == 0xFF) {
            func_8006FC8C(2U, 0U);
        } else {
            func_8006FC8C(2U, 1U);
        }

        dl = D_800E20C0;
        sp68 = dl;
        *(s32 *)sp68 = 0xFA000000;
        dl += 8;
        *(s32 *)(sp68 + 4) = (u32)((((s16)((__repair_record_arg0*)arg0)->field_4 >> 4) & 0xFF) << 24)
              | (u32)((((s16)((__repair_record_arg0*)arg0)->field_6 >> 4) & 0xFF) << 16)
              | (u32)((((s16)((__repair_record_arg0*)arg0)->field_8 >> 4) & 0xFF) << 8)
              | ((u32)var_s1 & 0xFF);
        sp64 = dl;
        *(s32 *)sp64 = 0xFB000000;
        dl += 8;
        *(s32 *)(sp64 + 4) = (u32)((((s16)((__repair_record_arg0*)arg0)->field_A >> 4) & 0xFF) << 24)
              | (u32)((((s16)((__repair_record_arg0*)arg0)->field_C >> 4) & 0xFF) << 16)
              | (u32)((((s16)((__repair_record_arg0*)arg0)->field_E >> 4) & 0xFF) << 8)
              | ((u32)temp_s0 & 0xFF);
        sp60 = dl;
        *(s32 *)sp60 = 0xE7000000;
        dl += 8;
        *(s32 *)(sp60 + 4) = 0;

        st = (u8 *)&D_8011FC18;

        switch ((M2C_FIELD(st, u8 *, 0x2C))) {
        case 1:
            sp58 = dl;
            *(s32 *)sp58 = 0xE4000000
                  | (u32)((M2C_FIELD(st, s16 *, 0x24) & 0xFFF) << 12)
                  | (u32)(M2C_FIELD(st, s16 *, 0x26) & 0xFFF);
            dl += 8;
            *(s32 *)(sp58 + 4) = (u32)((D_8011FC54 & 7) << 24)
                  | (u32)((M2C_FIELD(st, s16 *, 6) & 0xFFF) << 12)
                  | (u32)(M2C_FIELD(st, s16 *, 8) & 0xFFF);
            sp54 = dl;
            *(s32 *)sp54 = 0xE1000000;
            dl += 8;
            *(s32 *)(sp54 + 4) = 0;
            sp50 = dl;
            *(s32 *)sp50 = 0xF1000000;
            dl += 8;
            *(s32 *)(sp50 + 4) = (u32)((M2C_FIELD(st, s16 *, 0x2E) & 0xFFFF) << 16)
                  | (u32)(M2C_FIELD(st, s16 *, 0x30) & 0xFFFF);
            break;
        case 2:
            sp4C = dl;
            *(s32 *)sp4C = 0x02180000;
            dl += 8;
            *(s32 *)(sp4C + 4) = (u32)(M2C_FIELD(st, s16 *, 6) << 16) | (u32)M2C_FIELD(st, s16 *, 8);
            sp48 = dl;
            *(s32 *)sp48 = 0x02180002;
            dl += 8;
            *(s32 *)(sp48 + 4) = (u32)(M2C_FIELD(st, s16 *, 0x10) << 16) | (u32)M2C_FIELD(st, s16 *, 0x12);
            sp44 = dl;
            *(s32 *)sp44 = 0x02180004;
            dl += 8;
            *(s32 *)(sp44 + 4) = (u32)(M2C_FIELD(st, s16 *, 0x1A) << 16) | (u32)M2C_FIELD(st, s16 *, 0x1C);
            sp40 = dl;
            *(s32 *)sp40 = 0x02180006;
            dl += 8;
            *(s32 *)(sp40 + 4) = (u32)(M2C_FIELD(st, s16 *, 0x24) << 16) | (u32)M2C_FIELD(st, s16 *, 0x26);
            sp3C = dl;
            *(s32 *)sp3C = 0x06000204;
            dl += 8;
            *(s32 *)(sp3C + 4) = 0x20604;
            break;
        }
        D_800E20C0 = dl;
    }
}
