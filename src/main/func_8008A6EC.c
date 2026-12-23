#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
extern char D_80128DE8[];
extern char D_80128DEC[];
extern char D_80128DF0[];
extern char audioVoiceSlots[];

/**
 * Finds the first event queue slot whose timer has expired, or uses the final slot after checking
 * sixteen entries. Stores the event value, data, type, and timer in that slot.
 */
void func_8008A6EC(s32 eventValue, s32 eventData, u8 eventType, s16 eventTimer) {
    s16 slotIndex;

    slotIndex = 0;
    for (;;) {
        if (*((s16 *)(audioVoiceSlots + (slotIndex * 0xC))) == 0x7D00) {
            break;
        }
        slotIndex++;
        if (slotIndex >= 0x10) {
            break;
        }
    }
    *((s32 *)(D_80128DE8 + (slotIndex * 0xC))) = eventValue;
    *((s32 *)(D_80128DEC + (slotIndex * 0xC))) = eventData;
    *((u8 *)(D_80128DF0 + (slotIndex * 0xC))) = eventType;
    *((s16 *)(audioVoiceSlots + (slotIndex * 0xC))) = eventTimer;
}
