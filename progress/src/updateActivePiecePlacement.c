void advancePlacementIndex(void *arg0);
typedef struct { s32 mode; u8 pieceIndex; u8 pad[3]; u16 flags; u8 pad2[6]; u64 v; } PiecePlacement;
/** Stores the selected piece's two placement values, marks the placement as ready, and advances the placement state. */
void updateActivePiecePlacement(PiecePlacement *placement, u64 firstValue, u64 secondValue) {
    if (placement->mode == 2) {
        ((u64 *)((u8 *)placement + placement->pieceIndex * 0x18))[2] = firstValue;
        ((u64 *)((u8 *)placement + placement->pieceIndex * 0x18))[3] = secondValue;
        ((PiecePlacement *)((u8 *)placement + placement->pieceIndex * 0x18))->flags = (u16)(((PiecePlacement *)((u8 *)placement + placement->pieceIndex * 0x18))->flags | 3);
        advancePlacementIndex(placement);
    }
}
