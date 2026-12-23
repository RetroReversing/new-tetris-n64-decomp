s32 nextRandomValue(void);
extern u16 gEndScrollerPlayerIndex;

void func_80074E3C(u8 *arg0) {
    register u8 *var_s0;
    register s32 var_s1;

    var_s0 = *(u8 **)((s8 *)arg0 + (gEndScrollerPlayerIndex ^ 1) * 4 + 0xC);
    var_s0 += arg0[0x14] * (arg0[0x15] - 1);
    var_s0 += 1;
    var_s1 = arg0[0x14] - 2;
    for (; var_s1 > 0; var_s0++, var_s1--) {
        var_s0[0] = nextRandomValue() & 0xFF;
    }
}
