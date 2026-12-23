void advancePlacementIndex(void *arg0) {
    u8 *p = (u8 *)((s8 *)arg0 + 4);
    *p += 1;
    if (*p == 2)
        *p = 0;
}
