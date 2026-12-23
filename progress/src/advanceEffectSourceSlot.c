/**
 * Advances the effect's source slot, wrapping it back to zero after the second slot.
 */
void advanceEffectSourceSlot(void *effect) {
    u8 *p = (u8 *)((s8 *)effect + 5);
    *p += 1;
    if (*p == 2)
        *p = 0;
}
