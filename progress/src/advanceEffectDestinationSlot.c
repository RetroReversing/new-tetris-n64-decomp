/* adapted from similar verified C in advancePlacementIndex (matched), with its names changed by decompdecomp */
void advanceEffectDestinationSlot(void *arg0) {
    u8 *p = (u8 *)((s8 *)arg0 + 56);
    *p += 1;
    if (*p == 2)
        *p = 0;
}
