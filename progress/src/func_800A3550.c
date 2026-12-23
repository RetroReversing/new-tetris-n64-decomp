u64 osGetTime(void);
extern u32 D_80129340;
extern f32 randomUnitFloatValue;

void func_800A3550(void) {
    D_80129340 = (u32) osGetTime();
    randomUnitFloatValue = (f32) (D_80129340 / 100001U);
}
