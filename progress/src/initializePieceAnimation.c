/* reconstructed from target and matched caller initializeGamePiecePair */
typedef struct { s16 lo; s16 hi; } Pair;
typedef struct { s16 m0; s16 m2; s16 m4; s16 m6; s16 m8; s16 mA; } Rec;

void func_800653E4(u8 *, void *, Pair, Pair, u16, u8);
void func_8006553C(u8 *, u8 *);
void func_80054DA0(Rec *, Rec *, s32);
void func_800656CC(u8 *, Rec *);
void func_80065710(u8 *);
extern char pieceRotationTables[];
extern Rec D_800D0014;

/**
 * Initializes a piece animation record with its type, layout, position, and color data. It also builds
 * and configures the four rendered subpieces.
 */
void initializePieceAnimation(u8 *arg0, u8 arg1, Pair arg2, Pair arg3, u16 arg4, s16 arg5) {
    Rec sp24;
    void *temp_t9;

    *(Pair *)(arg0 + 0x12) = arg2;
    *(s16 *)(arg0 + 0x16) = 0;
    *(s16 *)(arg0 + 0x18) = 0;
    *(Pair *)(arg0 + 0xA) = arg3;
    *(s16 *)(arg0 + 0xE) = 0;
    *(s16 *)(arg0 + 0x10) = 0;
    *(s16 *)(arg0 + 6) = arg5;
    *(s16 *)(arg0 + 8) = 0;
    *(u16 *)(arg0 + 2) = arg4;
    *(s16 *)(arg0 + 4) = 0;
    *(u8 *)(arg0 + 1) = arg1;
    *(s8 *)(arg0 + 0x1A) = 0;
    *(s8 *)(arg0 + 0) = 1;
    func_800653E4(arg0 + 0x20, *(void **)(pieceRotationTables + arg1 * 4), arg2, arg3, arg4, 0xFF);
    func_8006553C(arg0 + 0x518, arg0 + 0x20);
    sp24 = *(Rec *)(*(void **)((u8 *)*(void **)(arg0 + 0x24) + 0x18));
    func_80054DA0(&sp24, &D_800D0014, 0x80);
    func_800656CC(arg0 + 0x518, &sp24);
    func_80065710(arg0 + 0x538);
}
