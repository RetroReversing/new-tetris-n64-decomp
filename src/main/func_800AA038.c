#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O2 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

s32 readAssetDataSynchronously(s32, s32 *, s32, s32);    /* extern */
extern s32 pieceRecordTable;

/**
 * Reads the piece record table header to check an index, then loads and returns the selected record's
 * first 16-bit value. It returns -1 when the index is outside the table.
 */
s16 func_800AA038(s32 recordIndex) {
  s32 recordTableAddress;
int __repair_literal;
    s32 headerSize;

    s32 recordBuffer[3];

    headerSize = 8;
    recordTableAddress = pieceRecordTable;
    readAssetDataSynchronously(recordTableAddress, recordBuffer, headerSize, recordIndex);
__repair_literal = 0;

    if ((recordIndex < __repair_literal) || (recordIndex >= recordBuffer[0])) {
        return -1;
    }
    readAssetDataSynchronously((recordIndex * 0x10) + pieceRecordTable + 8, &recordBuffer[2], 0x10, recordIndex);
    return *(s16 *)&recordBuffer[2];
}

