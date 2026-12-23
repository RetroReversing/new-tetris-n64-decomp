#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern u8 gTextureTileIndex;
extern u8 *gDisplayListHead;
extern u8 gPreviousTextureTileIndex;

/**
 * Emits the display-list commands that load and configure a texture rectangle. It toggles the texture
 * tile index and advances the display-list head past the emitted commands.
 */
void func_8006F7F0(s32 textureAddress) {
    register u8 *displayList;
    u8 *pipeSync;
    u8 *setTextureImage;
    u8 *loadSync;
    u8 *loadTextureTile;
    u8 *loadBlock;
    u8 *setTileSize;
    u8 *tileSync;
    u8 *setTile;
    u8 *setTextureImageSize;

    displayList = gDisplayListHead;
    pipeSync = displayList;
    ((s32 *)pipeSync)[0] = 0xE8000000;
    ((s32 *)pipeSync)[1] = 0;
    displayList += 8;
    setTextureImage = displayList;
    ((s32 *)setTextureImage)[0] = 0xF5900000;
    ((s32 *)setTextureImage)[1] = 0x07000000;
    displayList += 8;
    loadSync = displayList;
    ((s32 *)loadSync)[0] = 0xE6000000;
    ((s32 *)loadSync)[1] = 0;
    displayList += 8;
    loadTextureTile = displayList;
    ((s32 *)loadTextureTile)[0] = 0xFD900FFF;
    ((s32 *)loadTextureTile)[1] = textureAddress;
    displayList += 8;
    loadBlock = displayList;
    ((s32 *)loadBlock)[0] = 0xF3000000;
    ((s32 *)loadBlock)[1] = 0x0701F800;
    displayList += 8;
    setTileSize = displayList, ((s32 *)setTileSize)[0] = ((gTextureTileIndex & 7) << 8) | 0xD7000000 | 2;
    ((s32 *)setTileSize)[1] = 0x80008000;
    displayList += 8;
    tileSync = displayList;
    ((s32 *)tileSync)[0] = 0xE8000000;
    ((s32 *)tileSync)[1] = 0;
    displayList += 8;
    setTile = displayList;
    ((s32 *)setTile)[0] = 0xF5880200;
    ((s32 *)setTile)[1] = ((gTextureTileIndex & 7) << 24) | 0x80000 | 0x200;
    displayList += 8;
    setTextureImageSize = displayList;
    ((s32 *)setTextureImageSize)[0] = 0xF2000000;
    ((s32 *)setTextureImageSize)[1] = ((gTextureTileIndex & 7) << 24) | 0x1C000 | 0x1C;
    gPreviousTextureTileIndex = gTextureTileIndex;
    gTextureTileIndex ^= 2;
    displayList += 8;
    gDisplayListHead = displayList;
}

