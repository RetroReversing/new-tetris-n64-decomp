void releaseMemoryBlock(s32 *);
void func_800AA3DC(s32);
void func_800AA3F4(s32);

void func_800AA874(s32 *arg0) {
    s32 temp_a1;

    temp_a1 = *arg0;
    if (temp_a1 == -1) {
        releaseMemoryBlock(arg0);
        return;
    }
    func_800AA3DC(temp_a1);
    func_800AA3F4(*arg0);
}
