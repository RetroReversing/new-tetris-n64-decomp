typedef struct { u16 f0; u8 pad[10]; } Slot;
extern Slot audioVoiceSlots[];
/**
 * Marks all 16 audio voice slots with the inactive sentinel value used during voice reset.
 */
void initializeAudioVoiceSlots(void) {
    s16 slotIndex;
    for (slotIndex = 0; slotIndex < 16; slotIndex++) {
        audioVoiceSlots[slotIndex].f0 = 0x7D00;
    }
}
