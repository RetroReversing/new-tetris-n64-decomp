#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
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

s32 reportAssertionFailure(s32 *, s32 *, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
s32 drawVisibleScrollerText(s32);
s32 renderEndScrollerTitle(void *);
extern void *gDisplayListHead;

/**
 * Renders the end scroller title and each visible item in its display list. It skips drawing until the
 * scroller is active and has finished its transition.
 */
void func_80080400(u8 *scroller) {
    register u32 firstItemIndex;
    register s32 itemData;

    if (scroller[0] == 0) {
        reportAssertionFailure("called when not active", "endscroller.c", 0x1F6);
    }
    if (scroller[1] != 0) {
        return;
    }
    renderEndScrollerTitle(scroller + 0x104);
    firstItemIndex = *(u32 *)((s8 *)scroller + 0xFC);
    itemData = *(s32 *)((s8 *)scroller + 0xF8) + firstItemIndex * 0x1C;
    beginDisplayListBatch(&gDisplayListHead);
    for (; firstItemIndex <= *(u32 *)((s8 *)scroller + 0x100); firstItemIndex++) {
        drawVisibleScrollerText(itemData);
        itemData += 0x1C;
    }
    finishDisplayListBatch(&gDisplayListHead);
}
