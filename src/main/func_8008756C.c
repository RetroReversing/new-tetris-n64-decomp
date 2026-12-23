#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s8 decodeRleByte(void *);
/**
 * Resets the audio stream counters and decodes 256 bytes into its output buffer. Used to prepare a
 * wonder audio buffer for playback.
 */
void func_8008756C(u8 *audioState) {
    s32 byteIndex;
    *((s16 *)((s8 *)audioState + 0x1568)) = 0;
    *((s16 *)((s8 *)audioState + 0x156A)) = 0;
    *((s32 *)((s8 *)audioState + 0x156C)) = 0;
    byteIndex = 0;
    do {
        *((s8 *)((s8 *)audioState + 0x1468 + (u8)byteIndex)) = decodeRleByte(audioState + 0x458);
    } while (++byteIndex < 0x100);
}

