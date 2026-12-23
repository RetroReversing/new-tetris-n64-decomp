#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { s32 w0; s32 w1; } Packet;
typedef struct { s32 e[7]; s32 last; } Panel;
typedef struct {
    u8 pad0[8];
    u8 font[0xE134];
    u8 name[4][0xD8];
    u8 padE49C[0x4C];
    u32 elapsed;
    u8 mode;
    u32 limit;
    s32 lines;
    u8 scene;
} Game;
s32 hasPlayerPlacementOpening ( Game * ) ;
void beginDisplayListBatch ( Packet * * ) ;
void finishDisplayListBatch ( Packet * * ) ;
void updateEndScrollerParticles ( u8 * ) ;
void appendDisplayListSyncPoint ( void ) ;
void emitDisplayListSyncCommands ( void ) ;
void setWonderSceneParticleOrigin ( void * , s32 , s32 ) ;
s32 getGameUpdateDelta ( void ) ;
void drawTiledTextureImage ( Packet * * , s32 , s32 , s32 , s32 , s32 , s32 , s32 , s32 ) ;
void drawFormattedTimeRightAligned ( u32 , u8 * , s32 , s32 , s32 , s32 , s32 , s32 ) ;
void drawSprite ( u8 * ) ;
void updateDisplayListAnimation ( s32 * ) ;
void updateHallOfFameTextState ( s32 * ) ;
void drawMenuText ( Packet * * , u8 * , s32 , s32 , u8 * , s32 , s32 , s32 , s32 ) ;
s32 sprintf ( u8 * , u8 * , s32 ) ;
extern s16 pieceRenderDataInitialized ;
extern u8 wonderSceneReady ;
extern u8 D_800D02B0 ;
extern u8 D_800D02B4 ;
extern s32 D_800D02B8 ;
extern f32 D_800D02CC ;
extern s32 D_800D02E8 ;
extern f32 D_800D02FC ;
extern s32 D_800D0318 ;
extern s32 D_800D0348 ;
extern s32 D_800D0378 ;
extern s32 D_800D03A8 ;
extern f32 D_800D03BC ;
extern s32 D_800D03D8 ;
extern s32 D_800D0408 ;
extern s32 D_800D0438 ;
extern s32 D_800D0468 ;
extern f32 D_800D04B4 ;
extern s32 D_800D04B8 ;
extern s32 D_800D1030 ;
extern s32 D_800D10CC ;
extern s32 D_800D1168 ;
extern s32 D_800D1204 ;
extern s32 D_800D12A0 ;
extern s32 D_800D133C ;
extern s32 D_800D13D8 ;
extern s32 D_800D1474 ;
extern s32 D_800D1510 ;
extern s32 D_800D15AC ;
extern s32 D_800D1648 ;
extern s32 D_800D16E4 ;
extern s32 D_800D1780 ;
extern s32 D_800D181C ;
extern s32 D_800D18B8 ;
extern s32 D_800D1954 ;
extern s32 D_800D19F0 ;
extern s32 D_800D1A8C ;
extern s32 D_800D1B28 ;
extern s32 D_800D1BC4 ;
extern s32 D_800D1C60 ;
extern s32 D_800D1CFC ;
extern s32 D_800D1D98 ;
extern s32 D_800D1E34 ;
extern s32 D_800D1ED0 ;
extern s32 D_800D1F6C ;
extern s32 D_800D2008 ;
extern s32 D_800D20A4 ;
extern s32 D_800D2140 ;
extern s32 D_800D21DC ;
extern s32 D_800D2278 ;
extern s32 D_800D2314 ;
extern s32 D_800D23B0 ;
extern s32 D_800D244C ;
extern s32 D_800D24E8 ;
extern s32 D_800D2584 ;
extern s32 D_800D2620 ;
extern s32 D_800D26BC ;
extern s32 D_800D2758 ;
extern s32 D_800D27F4 ;
extern s32 D_800D2890 ;
extern s32 D_800D292C ;
extern s32 D_800D29C8 ;
extern s32 D_800D2A64 ;
extern s32 D_800D2C38 ;
extern Packet * gDisplayListHead ;
extern Game gWonderImageBuffer ;
extern s32 D_8011FAE0 ;
extern s32 D_8011FAE4 ;
extern s32 D_8011FAE8 ;
extern s32 D_8011FAEC ;
extern s32 D_8011FAF0 ;
extern s32 D_8011FAF4 ;
extern s32 D_8011FAF8 ;
extern s32 D_8011FAFC ;
extern s32 D_8011FB00 ;
extern s32 D_8011FB04 ;
extern s32 D_8011FB08 ;
extern s32 D_8011FB0C ;
extern s32 D_8011FB10 ;
extern s32 D_8011FB14 ;
extern s32 D_8011FB18 ;
extern s32 D_8011FB1C ;
extern s32 D_8011FB20 ;
extern s32 D_8011FB24 ;
extern s32 D_8011FB28 ;
extern s32 D_8011FB2C ;
extern s32 D_8011FB30 ;
extern s32 D_8011FB34 ;
extern s32 D_8011FB38 ;
extern s32 D_8011FB3C ;
extern u8 D_8011FB40 ;
/**
 * Renders the Wonder scene for each game state, including player names, animations, timers, and line
 * counts. It also updates end-scroller particles and displays the blinking start prompt when the scene
 * is ready.
 */
void func_800636C0 ( void ) {
Game *spA4;
u8 spA3;
Packet *sp9C;
register u32 var_s0;
u8 sp84[20];
u8 sp70[20];
Packet *sp6C;
u8 sp58[20];
Packet *sp54;
u8 sp40[20];
Packet *sp3C;
spA4 = & gWonderImageBuffer ;
if ( wonderSceneReady == 9 ) {
if ( --D_800D02B0 == 0 ) {
spA3 = hasPlayerPlacementOpening ( spA4 ) ;
if ( D_800D02B4 == spA3 ) {
} else {
D_800D02B4 = spA3 ;
}
D_800D02B0 = 0xA ;
}
}
if ( pieceRenderDataInitialized == 1 ) {
switch ( ( spA4->scene ) ) {
case 0 : D_800D02CC += D_800D04B4 ;
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FAE0 , D_8011FAFC , D_8011FAE4 , D_8011FAE8 , D_8011FAEC , D_8011FAF0 , D_8011FAF4 , D_8011FAF8 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
updateHallOfFameTextState ( & D_800D02B8 ) ;
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB00 , D_8011FB1C , D_8011FB04 , D_8011FB08 , D_8011FB0C , D_8011FB10 , D_8011FB14 , D_8011FB18 ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
sp9C = gDisplayListHead++ ; sp9C->w0 = 0xE7000000 ; sp9C->w1 = 0 ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x122 , 0xCA , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D1030 ) ;
updateDisplayListAnimation ( & D_800D10CC ) ;
updateDisplayListAnimation ( & D_800D1168 ) ;
updateDisplayListAnimation ( & D_800D1204 ) ;
updateDisplayListAnimation ( & D_800D12A0 ) ;
updateDisplayListAnimation ( & D_800D133C ) ;
updateDisplayListAnimation ( & D_800D13D8 ) ;
updateDisplayListAnimation ( & D_800D1474 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
updateEndScrollerParticles ( & D_8011FB40 ) ;
appendDisplayListSyncPoint ( ) ;
setWonderSceneParticleOrigin ( & D_8011FB40 , 0x4A , 0xD0 ) ;
drawSprite ( & D_8011FB40 ) ;
setWonderSceneParticleOrigin ( & D_8011FB40 , 0xCD , 0xD0 ) ;
drawSprite ( & D_8011FB40 ) ;
emitDisplayListSyncCommands ( ) ;
break ;
case 1 : D_800D03BC += D_800D04B4 ;
updateHallOfFameTextState ( & D_800D03A8 ) ;
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x125 , 0xC9 , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D2890 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
updateHallOfFameTextState ( & D_800D0468 ) ;
break ;
case 2 : beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x125 , 0xCA , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D292C ) ;
updateDisplayListAnimation ( & D_800D29C8 ) ;
updateDisplayListAnimation ( & D_800D2A64 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
break ;
case 3 : updateHallOfFameTextState ( & D_800D0318 ) ;
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x125 , 0xCA , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D2008 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
updateHallOfFameTextState ( & D_800D0408 ) ;
break ;
case 4 : updateHallOfFameTextState ( & D_800D0378 ) ;
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x125 , 0xCA , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D2C38 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
break ;
case 5 : D_800D02FC -= D_800D04B4 ;
updateHallOfFameTextState ( & D_800D02E8 ) ;
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x125 , 0xCA , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D181C ) ;
updateDisplayListAnimation ( & D_800D1510 ) ;
updateDisplayListAnimation ( & D_800D15AC ) ;
updateDisplayListAnimation ( & D_800D1648 ) ;
updateDisplayListAnimation ( & D_800D16E4 ) ;
updateDisplayListAnimation ( & D_800D1780 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
updateHallOfFameTextState ( & D_800D03D8 ) ;
break ;
case 6 : updateHallOfFameTextState ( & D_800D0348 ) ;
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x125 , 0xCA , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D20A4 ) ;
updateDisplayListAnimation ( & D_800D2140 ) ;
updateDisplayListAnimation ( & D_800D21DC ) ;
updateDisplayListAnimation ( & D_800D2278 ) ;
updateDisplayListAnimation ( & D_800D2314 ) ;
updateDisplayListAnimation ( & D_800D23B0 ) ;
updateDisplayListAnimation ( & D_800D244C ) ;
updateDisplayListAnimation ( & D_800D24E8 ) ;
updateDisplayListAnimation ( & D_800D2584 ) ;
updateDisplayListAnimation ( & D_800D2620 ) ;
updateDisplayListAnimation ( & D_800D26BC ) ;
updateDisplayListAnimation ( & D_800D2758 ) ;
updateDisplayListAnimation ( & D_800D27F4 ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
updateHallOfFameTextState ( & D_800D0438 ) ;
break ;
case 7 : beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB20 , D_8011FB3C , D_8011FB24 , D_8011FB28 , D_8011FB2C , D_8011FB30 , D_8011FB34 , D_8011FB38 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x125 , 0xCA , spA4->name[0] , 0xFF , 0xFF , 0xFF , 0xFF ) ;
updateDisplayListAnimation ( & D_800D18B8 ) ;
updateDisplayListAnimation ( & D_800D1954 ) ;
updateDisplayListAnimation ( & D_800D19F0 ) ;
updateDisplayListAnimation ( & D_800D1A8C ) ;
updateDisplayListAnimation ( & D_800D1B28 ) ;
updateDisplayListAnimation ( & D_800D1BC4 ) ;
updateDisplayListAnimation ( & D_800D1C60 ) ;
updateDisplayListAnimation ( & D_800D1CFC ) ;
updateDisplayListAnimation ( & D_800D1D98 ) ;
updateDisplayListAnimation ( & D_800D1E34 ) ;
updateDisplayListAnimation ( & D_800D1ED0 ) ;
updateDisplayListAnimation ( & D_800D1F6C ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
break ;
}
if ( spA4->mode == 1 ) {
if (spA4->limit > spA4->elapsed) {
var_s0 = spA4->limit - spA4->elapsed;
} else {
var_s0 = 0;
}
beginDisplayListBatch ( & gDisplayListHead ) ;
drawFormattedTimeRightAligned ( var_s0 , spA4->font , 0x157 , 0xE6 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
}
if ( spA4->mode == 2 ) {
beginDisplayListBatch ( & gDisplayListHead ) ;
drawFormattedTimeRightAligned ( spA4->elapsed , spA4->font , 0x157 , 0xE6 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
sprintf ( sp84 , "%d" , spA4->lines ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x118 , 0x104 , sp84 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
}
}
if ( pieceRenderDataInitialized == 2 ) {
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FAE0 , D_8011FAFC , D_8011FAE4 , D_8011FAE8 , D_8011FAEC , D_8011FAF0 , D_8011FAF4 , D_8011FAF8 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0xA9 , 0xC8 , spA4->name[0] , 0xFF , 0 , 0 , 0xFF ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0xA9 , 0xE7 , spA4->name[1] , 0 , 0xFF , 0 , 0xFF ) ;
if ( spA4->mode == 1 ) {
drawTiledTextureImage ( & gDisplayListHead , D_8011FB00 , D_8011FB1C , D_8011FB04 , D_8011FB08 , D_8011FB0C , D_8011FB10 , D_8011FB14 , D_8011FB18 ) ;
drawFormattedTimeRightAligned ( spA4->limit - spA4->elapsed , spA4->font , D_8011FB04 + 0x32 , D_8011FB08 + 0xF , 0xFF , 0xFF , 0xFF , 0xFF ) ;
}
if ( spA4->mode == 2 ) {
sprintf ( sp70 , "%d" , spA4->lines ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0xBE , 0x117 , sp70 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FB00 , D_8011FB1C , D_8011FB04 , D_8011FB08 , D_8011FB0C , D_8011FB10 , D_8011FB14 , D_8011FB18 ) ;
drawFormattedTimeRightAligned ( spA4->elapsed , spA4->font , D_8011FB04 + 0x32 , D_8011FB08 + 0xF , 0xFF , 0xFF , 0xFF , 0xFF ) ;
}
finishDisplayListBatch ( & gDisplayListHead ) ;
sp6C = gDisplayListHead++ ; sp6C->w0 = 0xE7000000 ; sp6C->w1 = 0 ;
}
if ( pieceRenderDataInitialized == 3 ) {
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FAE0 , D_8011FAFC , D_8011FAE4 , D_8011FAE8 , D_8011FAEC , D_8011FAF0 , D_8011FAF4 , D_8011FAF8 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x27 , 0xEA , spA4->name[0] , 0xFF , 0 , 0 , 0xFF ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x7B , 0xEA , spA4->name[1] , 0 , 0xFF , 0 , 0xFF ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0xCF , 0xEA , spA4->name[2] , 0 , 0 , 0xFF , 0xFF ) ;
if ( spA4->mode == 1 ) {
drawFormattedTimeRightAligned ( spA4->limit - spA4->elapsed , spA4->font , 0xD8 , 0x10A , 0xFF , 0xFF , 0xFF , 0xFF ) ;
}
if ( spA4->mode == 2 ) {
sprintf ( sp58 , "%d" , spA4->lines ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0xBC , 0x109 , sp58 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
drawFormattedTimeRightAligned ( spA4->elapsed , spA4->font , 0xD9 , 0x116 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
}
finishDisplayListBatch ( & gDisplayListHead ) ;
sp54 = gDisplayListHead++ ; sp54->w0 = 0xE7000000 ; sp54->w1 = 0 ;
}
if ( pieceRenderDataInitialized == 4 ) {
beginDisplayListBatch ( & gDisplayListHead ) ;
drawTiledTextureImage ( & gDisplayListHead , D_8011FAE0 , D_8011FAFC , D_8011FAE4 , D_8011FAE8 , D_8011FAEC , D_8011FAF0 , D_8011FAF4 , D_8011FAF8 ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x27 , 0xEA , spA4->name[0] , 0xFF , 0 , 0 , 0xFF ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x7B , 0xEA , spA4->name[1] , 0 , 0xFF , 0 , 0xFF ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0xCF , 0xEA , spA4->name[2] , 0 , 0 , 0xFF , 0xFF ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x124 , 0xEA , spA4->name[3] , 0xFF , 0xFF , 0 , 0xFF ) ;
if ( spA4->mode == 1 ) {
drawFormattedTimeRightAligned ( spA4->limit - spA4->elapsed , spA4->font , 0xD8 , 0x10A , 0xFF , 0xFF , 0xFF , 0xFF ) ;
}
if ( spA4->mode == 2 ) {
sprintf ( sp40 , "%d" , spA4->lines ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0xBC , 0x109 , sp40 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
drawFormattedTimeRightAligned ( spA4->elapsed , spA4->font , 0xD9 , 0x116 , 0xFF , 0xFF , 0xFF , 0xFF ) ;
}
finishDisplayListBatch ( & gDisplayListHead ) ;
sp3C = gDisplayListHead++ ; sp3C->w0 = 0xE7000000 ; sp3C->w1 = 0 ;
}
if ( wonderSceneReady == 0xC ) {
if ( D_800D04B8 < 0x14 ) {
beginDisplayListBatch ( & gDisplayListHead ) ;
drawMenuText ( & gDisplayListHead , spA4->font , 0x109 , 0x6E , "PRESS START" , 0xFF , 0xFF , 0xFF , 0xFF ) ;
finishDisplayListBatch ( & gDisplayListHead ) ;
}
D_800D04B8 = ( getGameUpdateDelta ( ) + D_800D04B8 ) % 30 ;
}
}

