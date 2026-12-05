extern u8 D_800D7B98[];

typedef struct {
    s32 unk0;
    s32 unk1;
} Pair;

void *func_800AC350(const Pair *arg0, f32 unused_parameter) {
    register s32 c1 = 0xE7000000;
    register s32 c2 = 0xE3000C00;
    register Pair *p = arg0;
    p->unk0 = 0xE3000A01; p->unk1 = 0; p++;
    p->unk0 = c1; p->unk1 = 0; p++;
    p->unk0 = 0xFC119623; p->unk1 = 0xFF2FFFFF; p++;
    p->unk0 = 0xE3000F00; p->unk1 = 0; p++;
    p->unk0 = c2; p->unk1 = 0; p++;
    p->unk0 = 0xE3001201; p->unk1 = 0; p++;
    p->unk0 = 0xE3001402; p->unk0 = 0xE3001402;
p->unk1 = 0xC00; p++;
    p->unk0 = 0xE3001001; p->unk1 = 0; p++;
    p->unk0 = 0xE2001E01; p->unk1 = 1;
p->unk0 = 0xE2001E01; p++;
    p->unk1 = -0x100; p->unk0 = 0xF9000000; p++;
    p->unk0 = 0xFD900000; p->unk1 = (s32)D_800D7B98; p++;
    p->unk0 = 0xF5900000; p->unk1 = 0x07000000; p++;
    p->unk0 = 0xE6000000; p->unk1 = 0; p++;
    p->unk0 = 0xF3000000; p->unk1 = 0x077FF200; p++;
    p->unk0 = 0xF5800800; p->unk1 = 0; p++;
    p->unk0 = 0xE7000000; p->unk1 = 0; p++;
    p->unk0 = 0xF2000000; { int repair_store_value = 0xFC1FC; p->unk1 = repair_store_value; } p++;
    p->unk0 = 0xE200001C; p->unk1 = 0x0C087008; p++;
    p->unk0 = c2; p->unk1 = 0; p++;
    return p;
}
