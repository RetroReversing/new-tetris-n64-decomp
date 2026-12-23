extern u32 wonderPauseMenuTextBuffers;
void func_8007FFB8(u8 *arg0) {
    register u32 v = *(u32 *)((u8 *)&wonderPauseMenuTextBuffers + 0x24);
    if (v & 0x8000) {
        arg0[1] = 1;
    }
}
