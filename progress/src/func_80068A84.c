extern u8 *gMultisquareTrailVertices;
s32 func_80071394(s32);
extern void initializePieceDisplayStateForType(void *, s32);
extern void updateNextPiecePreviews(void *);

void func_80068A84(void) {
    register u8 *base;
    register s32 temp_s1;

    base = gMultisquareTrailVertices;
    temp_s1 = func_80071394(*(s32 *)(base + 0x291C));
    initializePieceDisplayStateForType(((u8 (*)[0xA28])base)[*(u8 *)(base + 0x2918)] + 0x78, temp_s1);
    *(u8 *)(base + 0x2918) = (*(u8 *)(base + 0x2918) + 1) % 4;
    updateNextPiecePreviews(base);
}
