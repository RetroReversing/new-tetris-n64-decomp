#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 func_8008C104(void *);
s32 func_8008C130(void *);

/**
 * Decodes the audio stream header into its output structure. It reads one leading field, copies two
 * byte fields, then decodes two four-byte values.
 */
void func_8008BF58(u8 *headerBytes, void *streamHeader) {
    *(s32 *)((s8 *)streamHeader + 0) = func_8008C130(headerBytes);
    headerBytes += 4;
    *(u8 *)((s8 *)streamHeader + 4) = *headerBytes++;
    *(u8 *)((s8 *)streamHeader + 5) = *headerBytes++;
    *(s32 *)((s8 *)streamHeader + 8) = func_8008C104(headerBytes);
    headerBytes += 4;
    *(s32 *)((s8 *)streamHeader + 0xC) = func_8008C104(headerBytes);
    headerBytes += 4;
}

