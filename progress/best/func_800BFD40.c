extern void *memcpy(void *, void *, s32);
s32 osVirtualToPhysical();
extern s32 D_800DA84C;
extern void *D_800DB340;
extern void *D_800DB344;
extern s32 D_A4400000;
extern s32 D_A4400004;
extern s32 D_A4400008;
extern s32 D_A440000C[];
extern s32 D_A4400010;
extern s32 D_A4400014;
extern s32 D_A4400018;
extern s32 D_A440001C;
extern s32 D_A4400020;
extern s32 D_A4400024;
extern s32 D_A4400028;
extern s32 D_A440002C;
extern s32 D_A4400030;
extern s32 D_A4400034[];

void func_800BFD40(void) {
s32 __repair_operand;

    register u8 *s0 = (u8 *) D_800DB344;
    register u8 *a1 = *(u8 **) (s0 + 8);
    register u8 *a2;
    s32 sp2C = D_A4400010 & 1;
    s32 v0;
    s32 a3;
    s16 a3_b1;
    u16 temp;

    v0 = osVirtualToPhysical(*(s32 *) (s0 + 4));
    temp = *(u16 *) s0;
    a2 = a1 + sp2C * 0x14;
    v0 += *(s32 *) (a2 + 0x28);
    if (temp & 2) {
        *(s32 *) (s0 + 0x20) = *(s32 *) (s0 + 0x20) | (*(s32 *) (a1 + 0x20) & ~0xFFF);
    } else {
        *(s32 *) (s0 + 0x20) = *(s32 *) (a1 + 0x20);
    }
    if (*(u16 *) s0 & 4) {
        s32 t1 = *(s32 *) (a2 + 0x2C) & 0xFFF;
        f32 ft2 = (f32) t1;
        if (t1 < 0) {
            ft2 += 4294967296.0f;
        }
        *(s32 *) (s0 + 0x2C) = (u32) (*(f32 *) (s0 + 0x24) * ft2) | (*(s32 *) (a2 + 0x2C) & ~0xFFF);
    } else {
        *(s32 *) (s0 + 0x2C) = *(s32 *) (a2 + 0x2C);
    }
    a3 = *(s32 *) (a1 + 0x1C);
    D_A4400028 = (*(s32 *) (a2 - ((D_800DA84C << 0x10) - 0x30))) + (D_800DA84C);
    a3_b1 = 0;
    if (*(u16 *) s0 & 0x20) {
        
    }
    if (*(u16 *) s0 & 0x40) {
        *(s32 *) (s0 + 0x2C) = 0;
        v0 = osVirtualToPhysical(*(s32 *) (s0 + 4));
    }
    if (*(u16 *) s0 & 0x80) {
        *(s32 *) (s0 + 0x2C) = (*(u16 *) (s0 + 0x28) << 0x10) & 0x03FF0000;
        v0 = osVirtualToPhysical(*(s32 *) (s0 + 4), a1, a2, a3_b1);
    }
    D_A4400004 = v0;
    D_A4400008 = *(s32 *) (a1 + 8);
    D_A4400014 = *(s32 *) (a1 + 0xC);
    D_A4400020 = *(s32 *) (a1 + 0x18);
    D_A440002C = *(s32 *) (a2 + 0x34);
    D_A4400018 = *(s32 *) (a1 + 0x10);
    D_A440001C = *(s32 *) (a1 + 0x14);
    D_A440000C[0] = *(s32 *) (a2 + 0x38);
    D_A4400024 = a3_b1;
    D_A4400030 = *(s32 *) (s0 + 0x20);
    D_A4400034[0] = *(s32 *) (s0 + 0x2C);
    D_A4400000 = *(s32 *) (s0 + 0xC);
    a2 = D_800DB340;
    D_800DB344 = a2;
    memcpy(a2, s0, 0x30);
    D_800DB340 = s0;
}
