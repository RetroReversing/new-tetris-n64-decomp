#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { s16 type; s16 comp; s32 unk4; s32 size; s32 offset; } AssetInfo;
typedef struct { s32 count; void *data; } AssetSlot;
typedef struct { s32 count; s32 unk4; } AssetHead;
typedef void (*AssetFn)(void *);
extern AssetSlot *overlayResourceReferences;
extern s32 assetLoadingEnabled;
extern AssetFn D_800D7B08[];
extern AssetFn D_800D7B3C[];
extern s32 D_800D7B70[];
extern s32 pieceRecordTable;
extern s32 D_80129604;
extern s32 loadedAssetCount;
void *allocateScrollerAssetBuffer(s32);
s32 readOrDecompressAsset(s32, s32, s32, s32, s32);
void readAssetDataSynchronously(s32, s32, s32);

/**
 * Loads an asset by index, decompresses it, runs its registered setup callbacks, and returns its data.
 * When asset caching is enabled, it reuses existing entries and updates their reference counts.
 */
void *func_800AA14C(s32 assetIndex) {
    s32 pad[2];
    AssetInfo assetInfo;
    u8 *assetData;
    s32 compressedDataAddress;
    s32 decompressedDataAddress;

    if ((assetIndex < 0) || (assetIndex >= loadedAssetCount)) {
        return NULL;
    }
    readAssetDataSynchronously(pieceRecordTable + assetIndex * 16 + 8, (s32) &assetInfo, 0x10);
    if (assetLoadingEnabled != 0) {
        assetData = allocateScrollerAssetBuffer(D_800D7B70[assetInfo.type] + assetInfo.size);
        compressedDataAddress = D_80129604 + assetInfo.offset;
 readOrDecompressAsset(compressedDataAddress, assetInfo.unk4, (s32) (assetData + D_800D7B70[assetInfo.type]), assetInfo.size, assetInfo.comp);
        if (D_800D7B08[assetInfo.type] != NULL) {
            D_800D7B08[assetInfo.type](assetData);
        }
        if (D_800D7B3C[assetInfo.type] != NULL) {
            D_800D7B3C[assetInfo.type](assetData);
        }
        ((AssetHead *) assetData)->count = -1;
        ((AssetHead *) assetData)->unk4 = 0;
        overlayResourceReferences[assetIndex].data = assetData;
        return assetData;
    }
    if (overlayResourceReferences[assetIndex].count != 0) {
        overlayResourceReferences[assetIndex].count++;
        if (D_800D7B3C[assetInfo.type] != NULL) {
            D_800D7B3C[assetInfo.type](assetData);
        }
        return overlayResourceReferences[assetIndex].data;
    }
    assetData = allocateScrollerAssetBuffer(D_800D7B70[assetInfo.type] + assetInfo.size);
    compressedDataAddress = D_80129604 + assetInfo.offset;
 readOrDecompressAsset(compressedDataAddress, assetInfo.unk4, (s32) (assetData + D_800D7B70[assetInfo.type]), assetInfo.size, assetInfo.comp);
    if (D_800D7B08[assetInfo.type] != NULL) {
        D_800D7B08[assetInfo.type](assetData);
    }
    if (D_800D7B3C[assetInfo.type] != NULL) {
        D_800D7B3C[assetInfo.type](assetData);
    }
    ((AssetHead *) assetData)->count = assetIndex;
    ((AssetHead *) assetData)->unk4 = 0;
    overlayResourceReferences[assetIndex].count = 1;
    overlayResourceReferences[assetIndex].data = assetData;
    return assetData;
}

