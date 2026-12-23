void advanceEffectSourceSlot(void *arg0) {
    u8 *p = (u8 *)((s8 *)arg0 + 5);
    *p += 1;
    if (*p == 2)
        *p = 0;
}
