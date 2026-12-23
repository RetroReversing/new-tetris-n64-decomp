#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
void readAssetDataSynchronously(s32, void *, s32);
extern s32 pieceRecordTable;
/**
 * Reads one 16-byte piece record by index from the asset table. Returns the record's first signed
 * field, or -1 when the index is outside the table.
 */
s16 func_800AA0AC(__unaligned s16 *record, s32 recordIndex) {
    s32 tableHeader[2];

    readAssetDataSynchronously(pieceRecordTable, tableHeader, 8);
    if ((recordIndex < 0) || (recordIndex >= tableHeader[0])) {
        return -1;
    }
    readAssetDataSynchronously((recordIndex * 0x10) + pieceRecordTable + 8, record, 0x10);
    return *record;
}

