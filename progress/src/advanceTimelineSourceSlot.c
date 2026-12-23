/* adapted from similar verified C in advancePlacementIndex (matched), with its names changed by decompdecomp */
/**
 * Advances the timeline's source slot, wrapping it back to zero after the second slot.
 */
void advanceTimelineSourceSlot(void *timeline) {
    u8 *p = (u8 *)((s8 *)timeline + 57);
    *p += 1;
    if (*p == 2)
        *p = 0;
}
