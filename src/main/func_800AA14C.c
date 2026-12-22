#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 type; s16 comp; s32 unk4; s32 size; s32 offset; } AssetInfo;
typedef struct { s32 count; void *data; } AssetSlot;
typedef struct { s32 count; s32 unk4; } AssetHead;
typedef void (*AssetFn)(void *);
extern AssetSlot *D_800D7B00;
extern s32 D_800D7B04;
extern AssetFn D_800D7B08[];
extern AssetFn D_800D7B3C[];
extern s32 D_800D7B70[];
extern s32 D_80129600;
extern s32 D_80129604;
extern s32 D_80129608;
void *func_8007E03C(s32);
s32 func_800A9F9C(s32, s32, s32, s32, s32);
void func_800ABFF0(s32, s32, s32);

void *func_800AA14C(s32 arg0) {
    s32 pad[2];
    AssetInfo info;
    u8 *ptr;
    s32 src;
    s32 dst;

    if ((arg0 < 0) || (arg0 >= D_80129608)) {
        return NULL;
    }
    func_800ABFF0(D_80129600 + arg0 * 16 + 8, (s32) &info, 0x10);
    if (D_800D7B04 != 0) {
        ptr = func_8007E03C(D_800D7B70[info.type] + info.size);
        src = D_80129604 + info.offset;
 func_800A9F9C(src, info.unk4, (s32) (ptr + D_800D7B70[info.type]), info.size, info.comp);
        if (D_800D7B08[info.type] != NULL) {
            D_800D7B08[info.type](ptr);
        }
        if (D_800D7B3C[info.type] != NULL) {
            D_800D7B3C[info.type](ptr);
        }
        ((AssetHead *) ptr)->count = -1;
        ((AssetHead *) ptr)->unk4 = 0;
        D_800D7B00[arg0].data = ptr;
        return ptr;
    }
    if (D_800D7B00[arg0].count != 0) {
        D_800D7B00[arg0].count++;
        if (D_800D7B3C[info.type] != NULL) {
            D_800D7B3C[info.type](ptr);
        }
        return D_800D7B00[arg0].data;
    }
    ptr = func_8007E03C(D_800D7B70[info.type] + info.size);
    src = D_80129604 + info.offset;
 func_800A9F9C(src, info.unk4, (s32) (ptr + D_800D7B70[info.type]), info.size, info.comp);
    if (D_800D7B08[info.type] != NULL) {
        D_800D7B08[info.type](ptr);
    }
    if (D_800D7B3C[info.type] != NULL) {
        D_800D7B3C[info.type](ptr);
    }
    ((AssetHead *) ptr)->count = arg0;
    ((AssetHead *) ptr)->unk4 = 0;
    D_800D7B00[arg0].count = 1;
    D_800D7B00[arg0].data = ptr;
    return ptr;
}

