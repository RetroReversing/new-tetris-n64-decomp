#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
typedef struct { u16 f0; u8 pad[10]; } Slot;
extern Slot audioVoiceSlots[];
/**
 * Marks all 16 audio voice slots with the inactive sentinel value used during voice reset.
 */
void func_8008A7C0(void) {
    s16 slotIndex;
    for (slotIndex = 0; slotIndex < 16; slotIndex++) {
        audioVoiceSlots[slotIndex].f0 = 0x7D00;
    }
}
