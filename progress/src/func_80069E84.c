extern s8 *g_gameState;

void func_80069E84(void) {
    register s8 *p = g_gameState;
    register s32 i;
    for (i = 0; i < 20; i++) {
        p[i * 2 + 3] = 1;
    }
}
