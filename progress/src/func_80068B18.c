extern void advanceNextPiecePreview(void);
extern u8 *gMultisquareTrailVertices;

s32 func_80068B18(void) {
    register u8 *base;
    register s32 temp_s1;

    base = gMultisquareTrailVertices;
    temp_s1 = ((u8 (*)[0xA28])base)[*(u8 *)(base + 0x2918)][0x78];
    advanceNextPiecePreview();
    return temp_s1;
}
