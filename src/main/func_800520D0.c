#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
s32 loadWonderImageForPlayerCount();
s32 initializeCubeTileMappings();
s32 loadWonderSceneImage();
extern char D_80110A00[];
extern u8 numberOfActivePlayers;

void func_800520D0(void) {
    register char *__base_D_80110A00;
    __base_D_80110A00 = D_80110A00;
    loadWonderImageForPlayerCount(numberOfActivePlayers);
    loadWonderSceneImage(__base_D_80110A00 + 0xE080);
    initializeCubeTileMappings(__base_D_80110A00 + 0x80);
}

