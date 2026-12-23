#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Returns the zero-based index of the requested byte in a null-terminated string, or -1 when the byte
 * is not present.
 */
s32 find_char_index(u8 *text, u8 character) {
    s32 index;
    index = 0;
    while (*text != 0 && *text != character) {
        text++;
        index++;
    }
    if (*text != 0) return index;
    else return -1;
}

