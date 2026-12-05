#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
s32 find_char_index(u8 *str, u8 ch) {
    s32 i;
    i = 0;
    while (*str != 0 && *str != ch) {
        str++;
        i++;
    }
    if (*str != 0) return i;
    else return -1;
}

