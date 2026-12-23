s32 coss(u16);
s32 sins(u16);
void func_80075700(void *, s32, s32, s32);
void func_80057460(void **, s32, s32, s32, s32, s32, s32, s32, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
extern u16 D_800E20B0;
extern u8 *gDisplayListHead;

void func_8008085C(u8 *arg0) {
    register void *temp_s0;
    register s16 *temp_s1;
    register s32 temp_s2;
    register s32 temp_s3;
    register s32 temp_s4;
    void *sp48;

    temp_s0 = arg0 + 0x30;
    temp_s1 = *(s16 **)((arg0 + 0x14) + (D_800E20B0 * 4));
    *temp_s1 = 0xC8;
    temp_s1++;
    *temp_s1 = 0x96;
    temp_s1++;
    *temp_s1 = 0;
    temp_s1++;
    *temp_s1 = 0;
    temp_s1++;
    *(s16 **)((s8 *)temp_s0 + 4) = temp_s1;

    temp_s2 = sins(*(u16 *)(arg0 + 0x7C)) << 7;
    temp_s3 = coss(*(u16 *)(arg0 + 0x7E)) << 7;
    temp_s4 = (sins(*(u16 *)(arg0 + 0x80)) << 7) + 0xF00000;
    temp_s2 += temp_s3 >> 1;

    *(s32 *)((s8 *)temp_s0 + 0x24) = temp_s2;
    *(s32 *)((s8 *)temp_s0 + 0x28) = temp_s3;
    *(s32 *)((s8 *)temp_s0 + 0x2C) = temp_s2 + temp_s4;
    *(s32 *)((s8 *)temp_s0 + 0x30) = temp_s3;
    *(s32 *)((s8 *)temp_s0 + 0x38) = temp_s3 + temp_s4;
    *(s32 *)((s8 *)temp_s0 + 0x34) = temp_s2;
    *(s32 *)((s8 *)temp_s0 + 0x3C) = (temp_s2 + temp_s4) >> 1;
    *(s32 *)((s8 *)temp_s0 + 0x40) = (temp_s4 / 2) + temp_s3;

    func_80075700(temp_s0, 0xC8, 0x96, 2);
    *(s32 *)((s8 *)temp_s0 + 8) = *(s32 *)(arg0 + 0);
    *(s32 *)temp_s0 = *(s32 *)(arg0 + 8);
    ((void (*)(u8 *))(*(u32 *)(arg0 + 0x74)))(arg0 + 0x1C);

    sp48 = gDisplayListHead;
    gDisplayListHead += 8;
    *(s32 *)sp48 = 0xED000000;
    *(s32 *)((s8 *)sp48 + 4) = 0x63C4AC;
    beginDisplayListBatch(&gDisplayListHead);
    func_80057460(&gDisplayListHead, *(s32 *)((arg0 + 0x14) + (D_800E20B0 * 4)), 0, 0x67, 0x46, 0xFF, 0xFF, 0xFF, 0xFF);
    finishDisplayListBatch(&gDisplayListHead);
}
