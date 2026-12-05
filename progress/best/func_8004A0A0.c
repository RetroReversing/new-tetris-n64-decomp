void func_80048B64(void);
void func_8004A3A4(void);
void func_80060E30(void);
void func_80061198(void);
void func_8007C0EC(s32 arg0);
void func_8008780C(void *arg0);
void func_80088C14(void *arg0);
void func_800AC06C(s32 arg0, s32 arg1);
void func_800AC0F8(void);
void osRecvMesg(void *queue, s16 **msg, s32 flag);
extern u8 func_8003ADD0[];
extern u8 D_800C5590[];
extern u32 D_800CFE38;
extern s32 D_800CFE3C;
extern s32 D_800CFE40;
extern u32 D_800CFEEC;
extern u16 D_800E20B0;
extern u8 D_8010BB08[];
extern u8 D_80120A70[];
extern u8 D_80122010[];
extern u8 D_801235B0[];

void func_8004A0A0(s32 arg0) {
    s16 *sp2C;
    u32 sp28;
    u32 temp_t4;

    sp2C = NULL;
    func_800AC06C(0x14, 5);
    func_8004A3A4();
    func_800AC0F8();
    func_8007C0EC(0);
    for (sp28 = 0; sp28 < (u32)&D_800C5590 - (u32)func_8003ADD0; sp28++) {
        D_800CFE3C += func_8003ADD0[sp28];
    }
    func_80060E30();
    while (1) {
        osRecvMesg(&D_8010BB08, &sp2C, 1);
        switch (*sp2C) {
        case 1:
            if ((u32)D_800CFE38 < 2U) {
                func_80048B64();
                D_800CFE38 += 1;
                D_800E20B0 ^= 1;
                D_800CFE40 = 0;
            }
            break;
        case 2:
            D_800CFEEC += 1;
            D_800CFE38 -= 1;
            break;
        case 4:
            func_80061198();
            func_80088C14(&D_801235B0);
            func_8008780C(&D_80122010);
            func_8008780C(&D_80120A70);
            D_800CFE38 += 0xF423F;
            break;
        }
    }
}
