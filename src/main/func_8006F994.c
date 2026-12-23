#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern u8 gTextureTileIndex;
extern u8 *gDisplayListHead;
extern u8 gPreviousTextureTileIndex;

/**
 * Appends RDP commands to load two texture images and configure their render tiles for a textured
 * quad. It toggles the texture tile index and advances the display-list pointer.
 */
void func_8006F994(s32 firstTextureAddress, s32 secondTextureAddress) {
    register u8 *displayList;
    u8 *pipeSync;
    u8 *loadSyncA;
    u8 *tileSetupA;
    u8 *loadSyncB;
    u8 *loadTextureA;
    u8 *loadBlockA;
    u8 *loadSyncC;
    u8 *tileSetupB;
    u8 *loadSyncD;
    u8 *loadTextureB;
    u8 *loadBlockB;
    u8 *setTextureImage;
    u8 *loadSyncE;
    u8 *renderTileA;
    u8 *tileSizeA;
    u8 *loadSyncF;
    u8 *renderTileB;
    u8 *tileSizeB;

    displayList = gDisplayListHead;
    pipeSync = displayList;
    ((s32 *)pipeSync)[0] = 0xE6000000;
    ((s32 *)pipeSync)[1] = 0;
    displayList += 8;
    loadSyncA = displayList;
    ((s32 *)loadSyncA)[0] = 0xE8000000;
    ((s32 *)loadSyncA)[1] = 0;
    displayList += 8;
    tileSetupA = displayList;
    ((s32 *)tileSetupA)[0] = 0xF5900000;
    ((s32 *)tileSetupA)[1] = 0x07000000;
    displayList += 8;
    loadSyncB = displayList;
    ((s32 *)loadSyncB)[0] = 0xE6000000;
    ((s32 *)loadSyncB)[1] = 0;
    displayList += 8;
    loadTextureA = displayList;
    ((s32 *)loadTextureA)[0] = 0xFD900FFF;
    ((s32 *)loadTextureA)[1] = firstTextureAddress;
    displayList += 8;
    loadBlockA = displayList;
    ((s32 *)loadBlockA)[0] = 0xF3000000;
    ((s32 *)loadBlockA)[1] = 0x0701F800;
    displayList += 8;
    loadSyncC = displayList;
    ((s32 *)loadSyncC)[0] = 0xE8000000;
    ((s32 *)loadSyncC)[1] = 0;
    displayList += 8;
    tileSetupB = displayList;
    ((s32 *)tileSetupB)[0] = 0xF5900008;
    ((s32 *)tileSetupB)[1] = 0x07000000;
    displayList += 8;
    loadSyncD = displayList;
    ((s32 *)loadSyncD)[0] = 0xE6000000;
    ((s32 *)loadSyncD)[1] = 0;
    displayList += 8;
    loadTextureB = displayList;
    ((s32 *)loadTextureB)[0] = 0xFD900FFF;
    ((s32 *)loadTextureB)[1] = secondTextureAddress;
    displayList += 8;
    loadBlockB = displayList;
    ((s32 *)loadBlockB)[0] = 0xF3000000;
    ((s32 *)loadBlockB)[1] = 0x0701F800;
    displayList += 8;
    setTextureImage = displayList, ((s32 *)setTextureImage)[0] = ((gTextureTileIndex & 7) << 8) | 0xD7000000 | 2;
    ((s32 *)setTextureImage)[1] = 0x80008000;
    displayList += 8;
    loadSyncE = displayList;
    ((s32 *)loadSyncE)[0] = 0xE8000000;
    ((s32 *)loadSyncE)[1] = 0;
    displayList += 8;
    renderTileA = displayList;
    ((s32 *)renderTileA)[0] = 0xF5880200;
    ((s32 *)renderTileA)[1] = ((gTextureTileIndex & 7) << 24) | 0x80000 | 0x200;
    displayList += 8;
    tileSizeA = displayList;
    ((s32 *)tileSizeA)[0] = 0xF2000000;
    ((s32 *)tileSizeA)[1] = ((gTextureTileIndex & 7) << 24) | 0x1C000 | 0x1C;
    displayList += 8;
    loadSyncF = displayList;
    ((s32 *)loadSyncF)[0] = 0xE8000000;
    ((s32 *)loadSyncF)[1] = 0;
    displayList += 8;
    renderTileB = displayList;
    ((s32 *)renderTileB)[0] = 0xF5880208;
    ((s32 *)renderTileB)[1] = ((gTextureTileIndex + 1) & 7) << 24 | 0x80000 | 0x200;
    displayList += 8;
    tileSizeB = displayList;
    ((s32 *)tileSizeB)[0] = 0xF2000000;
    ((s32 *)tileSizeB)[1] = ((gTextureTileIndex + 1) & 7) << 24 | 0x1C000 | 0x1C;
    gPreviousTextureTileIndex = gTextureTileIndex;
    gTextureTileIndex ^= 2;
    displayList += 8;
    gDisplayListHead = displayList;
}

