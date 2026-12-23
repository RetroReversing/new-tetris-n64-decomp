s32 loadWonderImageForPlayerCount();
s32 initializeCubeTileMappings();
s32 loadWonderSceneImage();
extern char gWonderImageBuffer[];
extern u8 numberOfActivePlayers;

/** Loads the Wonder image variant for the active player count, then loads its scene image and cube tile mappings. */
void initializeWonderAssets(void) {
    register char *wonderImageBuffer;
    wonderImageBuffer = gWonderImageBuffer;
    loadWonderImageForPlayerCount(numberOfActivePlayers);
    loadWonderSceneImage(wonderImageBuffer + 0xE080);
    initializeCubeTileMappings(wonderImageBuffer + 0x80);
}
