void func_800A4A88(void *arg0, s32 arg1, s32 arg2, void *arg3) {
    void *p;
    s8 *temp;
    f64 d;

    temp = (s8 *)*(void **)((s8 *)arg0 + 8);
    p = *(void **)((s8 *)*(void **)(temp + 0x3C) + arg1 * 4);
    *(f32 *)((s8 *)p + 4) = *(f32 *)((s8 *)arg3 + 0);
    p = (void *)((s8 *)*(void **)((s8 *)p + 0x2C) + arg2 * 0x14);
    *(f32 *)((s8 *)p + 8) = *(f32 *)((s8 *)arg3 + 4);
    *(f32 *)((s8 *)p + 0xC) = *(f32 *)((s8 *)arg3 + 8);
    if ((f64)*(f32 *)((s8 *)arg3 + 0xC) == 0.0) {
        *(f32 *)((s8 *)p + 0x10) = 1.0f;
    } else {
        *(f32 *)((s8 *)p + 0x10) = (f32)(1.0 - (f64)*(f32 *)((s8 *)arg3 + 0xC));
    }
}
