#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 loadWonderImageForPlayerCount();
s32 initializeCubeTileMappings();
s32 loadWonderSceneImage();
extern char gWonderImageBuffer[];
extern u8 numberOfActivePlayers;

/** Loads the Wonder image variant for the active player count, then loads its scene image and cube tile mappings. */
void func_800520D0(void) {
    register char *gWonderImageAllocation;
    gWonderImageAllocation = gWonderImageBuffer;
    loadWonderImageForPlayerCount(numberOfActivePlayers);
    loadWonderSceneImage(gWonderImageAllocation + 0xE080);
    initializeCubeTileMappings(gWonderImageAllocation + 0x80);
}
