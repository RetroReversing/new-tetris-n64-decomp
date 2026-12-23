s32 releaseMemoryBlock(s32);
extern s32 *D_8011FC00;

void func_8006F21C(void) {
    register s32 *p = D_8011FC00;
    releaseMemoryBlock(p[0]);
    p[0] = 0;
    ((u8 *)p)[4] = 0;
    ((u8 *)p)[5] = 0;
}
