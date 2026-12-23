#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct {
    u32 m0;
    u8 *m4;
} Node;
extern Node *gDisplayListHead;

/**
 * Appends a display-list sync command and a pipeline-state command, then advances the display-list
 * head by two entries.
 */
void func_800751C0(void) {
    register Node *displayListEntry;
    void *syncCommand;
    void *pipelineCommand;
    displayListEntry = gDisplayListHead;
    syncCommand = displayListEntry;
    displayListEntry = displayListEntry + 1;
    *(u32 *)((char *)syncCommand + 0) = 0xE7000000;
    *(u32 *)((char *)syncCommand + 4) = 0;
    pipelineCommand = displayListEntry;
    *(u32 *)((char *)pipelineCommand + 0) = 0xE3000A01;
    *(u32 *)((char *)pipelineCommand + 4) = 0;
    displayListEntry = displayListEntry + 1;
    gDisplayListHead = displayListEntry;
}

