/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    char pad0[0x8];
    void *m8;
} Rec_func_800A5F00_arg0;
typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x14];
    void *m28;
} Rec_func_800A5F00_temp_v1;
typedef struct {
    u16 m0;
    char pad2[0xA];
    void *mC;
    char pad10[0x30];
    u16 m40;
} Rec_func_800A5F00_var_v0;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800A5F00_temp_v1_3;
typedef struct {
    char pad0[0xF0];
    f32 mF0;
    f32 mF4;
    f32 mF8;
} Rec_func_800A5F00_temp_v1_2;
typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Rec_func_800A5F00_arg1;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800A5F00_temp_v1_5;
typedef struct {
    char pad0[0xB0];
    f32 mB0;
    f32 mB4;
} Rec_func_800A5F00_temp_v1_4;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800A5F00_temp_v1_7;
typedef struct {
    char pad0[0xF0];
    f32 mF0;
    f32 mF4;
} Rec_func_800A5F00_temp_v1_6;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800A5F00_temp_v1_9;
typedef struct {
    char pad0[0xB0];
    f32 mB0;
    f32 mB4;
} Rec_func_800A5F00_temp_v1_8;
typedef struct {
    char pad0[0xC];
    void *mC;
} Rec_func_800A5F00_temp_v0;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800A5F00_temp_v1_11;
typedef struct {
    char pad0[0xF0];
    f32 mF0;
    f32 mF4;
} Rec_func_800A5F00_temp_v1_10;
typedef struct {
    char pad0[0x30];
    f32 m30;
    f32 m34;
    f32 m38;
} Rec_func_800A5F00_temp_v1_13;
typedef struct {
    char pad0[0xB0];
    f32 mB0;
    f32 mB4;
} Rec_func_800A5F00_temp_v1_12;

void func_800A5F00(void *arg0, void *arg1) {
    s32 temp_a2;
    s32 var_a3;
    u8 *temp_v0;
    void *temp_v1;
    u8 *temp_v1_10;
    
    u8 *temp_v1_12;
    void *temp_v1_13;
    u8 *temp_v1_2;
    void *temp_v1_3;
    void *temp_v1_5;
    void *temp_v1_7;
    u8 *temp_v1_8;
    void *temp_v1_9;
    u8 *var_v0;
    temp_a2 = (((Rec_func_800A5F00_temp_v1 *) ((((Rec_func_800A5F00_arg0 *) arg0)->m8)))->m10);
    var_a3 = 0;
    var_v0 = (((Rec_func_800A5F00_temp_v1 *) ((((Rec_func_800A5F00_arg0 *) arg0)->m8)))->m28);
    if (temp_a2 > 0) {
        if (temp_a2 & 1) {
            var_a3 = 1;
            if ((((Rec_func_800A5F00_var_v0 *) var_v0)->m0) & 2) {
do {
                temp_v1_3 = temp_v1_2 + 0xC0;
                temp_v1_2 = (((Rec_func_800A5F00_var_v0 *) var_v0)->mC);
                (((Rec_func_800A5F00_temp_v1_3 *) temp_v1_3)->m38) = (f32) ((((Rec_func_800A5F00_temp_v1_2 *) temp_v1_2)->mF8) + (((Rec_func_800A5F00_arg1 *) arg1)->m8));
                (((Rec_func_800A5F00_temp_v1_3 *) temp_v1_3)->m34) = (f32) ((((Rec_func_800A5F00_temp_v1_2 *) temp_v1_2)->mF4) + (((Rec_func_800A5F00_arg1 *) arg1)->m4));
                (((Rec_func_800A5F00_temp_v1_3 *) temp_v1_3)->m30) = (f32) ((((Rec_func_800A5F00_temp_v1_2 *) temp_v1_2)->mF0) + (((Rec_func_800A5F00_arg1 *) arg1)->m0));
                (((Rec_func_800A5F00_temp_v1_5 *) (temp_v1_5 = temp_v1_2 + 0x80))->m30) = (f32) ((((Rec_func_800A5F00_temp_v1_4 *) temp_v1_2)->mB0) + ((((Rec_func_800A5F00_arg1 *) arg1)->m0) * 16.0f));
                (((Rec_func_800A5F00_temp_v1_5 *) temp_v1_5)->m34) = (f32) ((((Rec_func_800A5F00_temp_v1_4 *) temp_v1_2)->mB4) + ((((Rec_func_800A5F00_arg1 *) arg1)->m4) * 16.0f));
                temp_v1_2 = (((Rec_func_800A5F00_var_v0 *) var_v0)->mC);
                (((Rec_func_800A5F00_temp_v1_5 *) temp_v1_5)->m38) = (f32) ((((Rec_func_800A5F00_temp_v1_5 *) temp_v1_5)->m38) + ((((Rec_func_800A5F00_arg1 *) arg1)->m8) * 16.0f));
} while (0);
}
            var_v0 += 0x40;
            if (temp_a2 != 1) {
                goto block_5;
            }
        } else {
block_5:
            do {
                var_a3 += 2;
                if ((((Rec_func_800A5F00_var_v0 *) var_v0)->m0) & 2) {
                    temp_v1_7 = temp_v1_2 + 0xC0;
                    temp_v1_2 = (((Rec_func_800A5F00_var_v0 *) var_v0)->mC); do { } while (0);
                    (((Rec_func_800A5F00_temp_v1_7 *) temp_v1_7)->m30) = (f32) ((((Rec_func_800A5F00_temp_v1_6 *) temp_v1_2)->mF0) + (((Rec_func_800A5F00_arg1 *) arg1)->m0));
                    (((Rec_func_800A5F00_temp_v1_7 *) temp_v1_7)->m38) = (f32) ((((Rec_func_800A5F00_temp_v1_7 *) temp_v1_7)->m38) + (((Rec_func_800A5F00_arg1 *) arg1)->m8));
                    (((Rec_func_800A5F00_temp_v1_7 *) temp_v1_7)->m34) = (f32) ((((Rec_func_800A5F00_temp_v1_6 *) temp_v1_2)->mF4) + (((Rec_func_800A5F00_arg1 *) arg1)->m4));
                    temp_v1_8 = (((Rec_func_800A5F00_var_v0 *) var_v0)->mC);
                    temp_v1_9 = temp_v1_8 + 0x80;
                    (((Rec_func_800A5F00_temp_v1_9 *) temp_v1_9)->m34) = (f32) ((((Rec_func_800A5F00_temp_v1_8 *) temp_v1_8)->mB4) + ((((Rec_func_800A5F00_arg1 *) arg1)->m4) * 16.0f));
                    { void *m = temp_v1_9;
                    (((Rec_func_800A5F00_temp_v1_9 *) m)->m30) = (f32) ((((Rec_func_800A5F00_temp_v1_8 *) temp_v1_8)->mB0) + ((((Rec_func_800A5F00_arg1 *) arg1)->m0) * 16.0f));
                    (((Rec_func_800A5F00_temp_v1_9 *) m)->m38) = (f32) ((((Rec_func_800A5F00_temp_v1_9 *) m)->m38) + ((((Rec_func_800A5F00_arg1 *) arg1)->m8) * 16.0f));
                    }
                }
                temp_v0 = var_v0 + 0x40;
                if ((((Rec_func_800A5F00_var_v0 *) var_v0)->m40) & 2) {
                    temp_v1_10 = (((Rec_func_800A5F00_temp_v0 *) temp_v0)->mC);
                    { void *temp_v1_11; temp_v1_11 = temp_v1_10 + 0xC0;
                    (((Rec_func_800A5F00_temp_v1_11 *) temp_v1_11)->m30) = (f32) ((((Rec_func_800A5F00_temp_v1_10 *) temp_v1_10)->mF0) + (((Rec_func_800A5F00_arg1 *) arg1)->m0));
                    (((Rec_func_800A5F00_temp_v1_11 *) temp_v1_11)->m34) = (f32) ((((Rec_func_800A5F00_temp_v1_10 *) temp_v1_10)->mF4) + (((Rec_func_800A5F00_arg1 *) arg1)->m4));
                    (((Rec_func_800A5F00_temp_v1_11 *) temp_v1_11)->m38) = (f32) ((((Rec_func_800A5F00_temp_v1_11 *) temp_v1_11)->m38) + (((Rec_func_800A5F00_arg1 *) arg1)->m8)); }
                    temp_v1_12 = (((Rec_func_800A5F00_temp_v0 *) temp_v0)->mC);
                    temp_v1_13 = temp_v1_12 + 0x80;
                    (((Rec_func_800A5F00_temp_v1_13 *) temp_v1_13)->m34) = (f32) ((((Rec_func_800A5F00_temp_v1_12 *) temp_v1_12)->mB4) + ((((Rec_func_800A5F00_arg1 *) arg1)->m4) * 16.0f));
                    (((Rec_func_800A5F00_temp_v1_13 *) temp_v1_13)->m30) = (f32) ((((Rec_func_800A5F00_temp_v1_12 *) temp_v1_12)->mB0) + ((((Rec_func_800A5F00_arg1 *) arg1)->m0) * 16.0f));
                    (((Rec_func_800A5F00_temp_v1_13 *) temp_v1_13)->m38) = (f32) ((((Rec_func_800A5F00_temp_v1_13 *) temp_v1_13)->m38) + ((((Rec_func_800A5F00_arg1 *) arg1)->m8) * 16.0f));
                }
                var_v0 = temp_v0 + 0x40;
            } while (var_a3 != temp_a2);
        }
    }
}
