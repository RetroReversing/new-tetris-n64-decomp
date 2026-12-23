extern u8 *gMultisquareTrailVertices;
s32 func_80071394(s32);
extern void func_8006832C(void *, s32);
extern void func_800689C4(void *);

/**
 * Builds four display records for a multisquare trail. It initializes each segment using the trail ID,
 * then sets the trail state to its ready value.
 */
void initializeMultisquareTrail(s32 trailId) {
    register u8 *trailVertices;
    register s32 segmentIndex;
    register s32 segmentDisplayState;

    trailVertices = gMultisquareTrailVertices;
    segmentIndex = 0;
    *(s32 *)(trailVertices + 0x291C) = trailId;
    *(s8 *)(trailVertices + 0x2918) = 0;
    if (0 < 4) {
        for (; segmentIndex < 4; segmentIndex++) {
            segmentDisplayState = func_80071394(*(s32 *)(trailVertices + 0x291C));
            func_8006832C(((u8 (*)[0xA28])trailVertices)[*(u8 *)(trailVertices + 0x2918)] + 0x78, segmentDisplayState);
            *(u8 *)(trailVertices + 0x2918) = (*(u8 *)(trailVertices + 0x2918) + 1) % 4;
        }
    }
    func_800689C4(trailVertices);
    *(u8 *)(trailVertices + 0x291A) = 0xFF;
}
