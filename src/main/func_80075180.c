#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    u32 m0;
    u8 *m4;
} Node;

extern Node *gDisplayListHead;
extern u8 D_800D0610[128];

/**
 * Appends a display-list synchronization command and its template pointer, then advances the
 * display-list head. The renderer uses this command to mark completion of prior RDP work.
 */
void func_80075180(void) {
    register Node *displayListEntry;
    void *entryAddress;
    displayListEntry = gDisplayListHead;
    entryAddress = displayListEntry;
    displayListEntry = displayListEntry + 1;
    *(u32 *)((s8 *)entryAddress + 0) = 0xDE000000;
    *(u8 **)((s8 *)entryAddress + 4) = D_800D0610;
    gDisplayListHead = displayListEntry;
}

