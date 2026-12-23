/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK waitForAssetTransfers();                            /* extern */
s32 allocateScrollerAssetBuffer(s32);                             /* extern */
M2C_UNK releaseMemoryBlock(s32);                         /* extern */
extern s32 D_800CFD40;
extern s32 D_800CFD44;
extern u16 gEndScrollerPlayerIndex;
extern M2C_UNK D_800E20B8;
extern s32 gDisplayListHead;
extern s32 D_800E20C4;
extern M2C_UNK D_800E20C8;
extern s32 D_800E20D0;
extern s32 D_800E20D4;

/**
 * Releases old scroller buffers, allocates replacements at the requested sizes, and selects the active
 * buffers.
 */
void initializeScrollerAssetBuffers(s32 displayListBytes, s32 assetBufferBytes) {

    D_800CFD40 = 0;
    D_800CFD44 = 0;
    D_800E20C4 = displayListBytes * 8;
    D_800E20D4 = assetBufferBytes * 0x10;
    waitForAssetTransfers();
    releaseMemoryBlock(M2C_FIELD(&D_800E20B8, s32 *, 0));
    releaseMemoryBlock(M2C_FIELD(&D_800E20B8, s32 *, 4));
    releaseMemoryBlock(M2C_FIELD(&D_800E20C8, s32 *, 0));
    releaseMemoryBlock(M2C_FIELD(&D_800E20C8, s32 *, 4));
    if (D_800E20C4 != 0) {
        M2C_FIELD(&D_800E20B8, s32 *, 0) = allocateScrollerAssetBuffer(D_800E20C4);
        M2C_FIELD(&D_800E20B8, s32 *, 4) = allocateScrollerAssetBuffer(D_800E20C4);
    }
    if (D_800E20D4 != 0) {
        M2C_FIELD(&D_800E20C8, s32 *, 0) = allocateScrollerAssetBuffer(D_800E20D4);
        M2C_FIELD(&D_800E20C8, s32 *, 4) = allocateScrollerAssetBuffer(D_800E20D4);
    }
    gDisplayListHead = *(&D_800E20B8 + gEndScrollerPlayerIndex);
    D_800E20D0 = *(&D_800E20C8 + gEndScrollerPlayerIndex);
}
