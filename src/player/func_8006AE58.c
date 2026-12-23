#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 renderWonderImage(void *);

/**
 * Walks 0x2C Wonder entries and renders each entry whose active flag is set. Each entry is 0x12 bytes,
 * with its render data beginning four bytes into the record.
 */
void func_8006AE58(u8 *wonderEntries) {
    register u8 *entry;
    register u32 entryIndex;

    entry = wonderEntries + 4;
    entryIndex = 0;
    for (; entryIndex < 0x2C; entry += 0x12) {
        if (*entry != 0) {
            renderWonderImage(entry + 4);
        }
        entryIndex++;
    }
}

