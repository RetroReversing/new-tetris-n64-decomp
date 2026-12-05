typedef struct {
    u32 m0;
    u32 m4;
} Node;

extern Node *D_800E20C0;
extern u16 D_800E20B0;

typedef struct { s16 v; } Field_s16;
typedef struct { u32 v; } Field_u32;
void func_80074F3C(u8 *arg0) {
    register Node *temp_a1;
    void *sp28;
    void *sp24;
    void *sp20;
    void *sp1C;
    void *sp18;
    void *sp14;
    void *sp10;
    void *spC;
    void *sp8;
    void *sp4;

    temp_a1 = D_800E20C0;
    sp28 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp28 + 0))->v) = ((arg0[0x14] - 1) & 0xFFF) | 0xFD880000;
    (((Field_u32 *) ((s8 *)sp28 + 4))->v) = *(u32 *)((s8 *)arg0 + D_800E20B0 * 4 + 0xC);

    sp24 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp24 + 0))->v) = (((arg0[0x14] + 7) >> 3) & 0x1FF) << 9 | 0xF5880000;
    (((Field_u32 *) ((s8 *)sp24 + 4))->v) = 0x07000000;

    sp20 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp20 + 0))->v) = 0xE6000000;
    (((Field_u32 *) ((s8 *)sp20 + 4))->v) = 0;

    sp1C = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp1C + 0))->v) = 0xF4000000;
    (((Field_u32 *) ((s8 *)sp1C + 4))->v) = (((arg0[0x15] - 1) << 2) & 0xFFF) | ((((arg0[0x14] - 1) << 2 & 0xFFF) << 12) | 0x07000000);

    sp18 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp18 + 0))->v) = 0xE7000000;
    (((Field_u32 *) ((s8 *)sp18 + 4))->v) = 0;

    sp14 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp14 + 0))->v) = (((arg0[0x14] + 7) >> 3) & 0x1FF) << 9 | 0xF5880000;
    (((Field_u32 *) ((s8 *)sp14 + 4))->v) = 0;

    sp10 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp10 + 0))->v) = 0xF2000000;
    (((Field_u32 *) ((s8 *)sp10 + 4))->v) = (((arg0[0x15] - 1) << 2) & 0xFFF) | (((arg0[0x14] - 1) << 2 & 0xFFF) << 12);

    spC = temp_a1;

    temp_a1 = spC;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)spC + 0))->v) = ((((*((s16 *) (((char *) ((s8 *)arg0 + 0)) + 0x0))) + arg0[0x14]) << 2 & 0xFFF) << 12) | 0xE4000000 | ((((*((s16 *) (((char *) ((s8 *)arg0 + 2)) + 0x0))) + arg0[0x15] - 3) << 2) & 0xFFF);
    (((Field_u32 *) ((s8 *)spC + 4))->v) = (((*((s16 *) (((char *) ((s8 *)arg0 + 0)) + 0x0))) << 2) & 0xFFF) << 12 | (((*((s16 *) (((char *) ((s8 *)arg0 + 2)) + 0x0))) << 2) & 0xFFF);

    sp8 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp8 + 0))->v) = 0xE1000000;
    (((Field_u32 *) ((s8 *)sp8 + 4))->v) = 0;

    sp4 = temp_a1;
    temp_a1 = temp_a1 + 1;
    (((Field_u32 *) ((s8 *)sp4 + 0))->v) = 0xF1000000;
    (((Field_u32 *) ((s8 *)sp4 + 4))->v) = 0x04000400;

    D_800E20C0 = temp_a1;
}
