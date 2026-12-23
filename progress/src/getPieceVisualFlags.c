extern u16 gPieceTypeDataPointers;

/**
 * Returns the visual flag bits for a piece type. It looks up the type's data record and extracts the
 * byte at offset 0x1E into the flag field.
 */
s32 getPieceVisualFlags(u8 pieceType) {
    register s32 pieceTypeData;
    pieceTypeData = *((s32 *)((s8 *)&gPieceTypeDataPointers + ((pieceType) * 4)));
    return ((*(u8 *)((s8 *)pieceTypeData + 0x1E)) << 0xE) & 0xFFFF;
}
