#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void func_80060AD4(s32);
void func_80060B04(void *, s32, u8, u8);
s32 getWonderImageLoadSize(s32, s32);
void * allocateAssetBuffer(s32);
void func_8008F280(void *, s32, s32, s32, s32);
M2C_UNK loadWonderImage(M2C_UNK *, void *, M2C_UNK);
M2C_UNK loadWonderImagePaletteMap(M2C_UNK *, M2C_UNK);
M2C_UNK loadSfxBank(M2C_UNK *);
M2C_UNK func_8008F360(M2C_UNK *, s32, s32);
M2C_UNK configureMenuTextEntries(M2C_UNK *);
M2C_UNK func_800A8FC8(void *, M2C_UNK, M2C_UNK);
extern M2C_UNK D_273A00;
extern s16 D_800CFED4;
extern M2C_UNK wonderPauseMenuSoundBank;
extern s8 D_800D3CF0;
extern s32 D_800D3CF8;
extern M2C_UNK D_800D40B0;
extern M2C_UNK D_800D40B4;
extern M2C_UNK D_800D40B8;
extern M2C_UNK D_800D40BC;
extern M2C_UNK wonderPauseMenuTextBuffer;
extern M2C_UNK D_8011EF54;
extern M2C_UNK D_80128EB0;
extern M2C_UNK D_80128F28;
extern M2C_UNK D_80128FA0;
extern void *D_8012901C;
extern M2C_UNK D_801290D0;
extern void *D_801291DC;

/**
 * Initializes the four menu player states, loads the menu logo and text, and sets default player
 * colors. The arguments select the menu setup passed to the scene and its player count.
 */
void initializeMenuScene(s32 menuMode, s32 selectedPlayerCount) {
    s32 playerIndex;
    void *playerState;

    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        playerState = (playerIndex * 0xB8) + 0x28 + (u8 *)&wonderPauseMenuTextBuffer;
        func_80060AD4((s32)playerState);
        func_80060B04(playerState, 0xF00, 0x20, 0xA);
        func_80060B04(playerState, 0xC000, 0x10, 0x10);
        *(s32 *)((u8 *)&wonderPauseMenuTextBuffer + 0x20) = (*(s32 *)((u8 *)&D_8011EF54 + playerIndex * 0xB8) = 0, *(s32 *)((u8 *)&wonderPauseMenuTextBuffer + playerIndex * 0xB8 + 0x24));
    }
    D_800CFED4 = 4;
    D_800D3CF0 = 0;
    func_8008F360(&D_801290D0, menuMode, selectedPlayerCount);
    D_801291DC = allocateAssetBuffer(0x3A988);
    func_800A8FC8(D_801291DC, 0x1D4C4, 0);
    func_8008F280(&D_801290D0, -1, 0x190, 0x12C, (s32)D_801291DC);
    D_8012901C = allocateAssetBuffer(getWonderImageLoadSize((s32)&D_273A00, 0x99));
    loadWonderImage(&D_273A00, D_8012901C, 0x99);
    loadWonderImagePaletteMap(&D_80128EB0, 7);
    loadWonderImagePaletteMap(&D_80128F28, 8);
    loadWonderImagePaletteMap(&D_80128FA0, 9);
    configureMenuTextEntries(&D_801290D0);
    D_800D3CF8 = 0;
    loadSfxBank(&wonderPauseMenuSoundBank);
    for (playerIndex = 0; playerIndex < 4; playerIndex++) {
        *(s32 *)((u8 *)&D_800D40BC + playerIndex * 0x38) = 0xA0;
        *(s32 *)((u8 *)&D_800D40B0 + playerIndex * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B4 + playerIndex * 0x38) = 0xFF;
        *(s32 *)((u8 *)&D_800D40B8 + playerIndex * 0x38) = 0xFF;
    }
}
