#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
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

s32 getOverlayResourceReferenceCount(s32); /* matched callee */
void releaseResourceHandle(s32 *); /* matched callee */
void releaseResourceBundleEntry(s32 *); /* matched callee */
void releaseResourceBundleHandle(s32 *); /* matched callee */
M2C_UNK freeHeapBlock(void *);                      /* extern */
M2C_UNK releaseOverlayResourceReference(s32);                         /* extern */
M2C_UNK releaseOverlayResourceHandle(s32);                         /* extern */

/**
 * Releases the bundle's single resource and each entry in its three resource lists. It then frees the
 * bundle storage for a sentinel ID, or frees the backing block when the resource is no longer
 * referenced.
 */
void func_800AB5E0(void *arg0) {
    s32 **temp_v0;
    s32 **temp_v0_3;
    s32 **var_s1;
    s32 **var_s1_3;
    s32 *temp_a1;
    s32 *temp_v0_2;
    s32 *var_s1_2;
    s32 temp_a0;
    s32 var_s0;
    s32 var_s0_2;
    s32 var_s0_3;

    temp_a1 = M2C_FIELD(arg0, s32 **, 0x34);
    if (temp_a1 != NULL) {
        releaseResourceBundleHandle(temp_a1);
    }
    temp_v0 = M2C_FIELD(arg0, s32 ***, 0x38);
    if (temp_v0 != NULL) {
        var_s0 = M2C_FIELD(arg0, s32 *, 0x14);
        var_s1 = temp_v0;
        if (var_s0 != 0) {
            do {
                releaseResourceBundleEntry(*var_s1);
                var_s0 -= 1;
                var_s1 += 1;
            } while (var_s0 != 0);
        }
    }
    temp_v0_2 = M2C_FIELD(arg0, s32 **, 0x3C);
    if (temp_v0_2 != NULL) {
        var_s0_2 = M2C_FIELD(arg0, s32 *, 0x18);
        var_s1_2 = temp_v0_2;
        if (var_s0_2 != 0) {
            do {
                releaseOverlayResourceHandle(*var_s1_2);
                var_s0_2 -= 1;
                var_s1_2 += 1;
            } while (var_s0_2 != 0);
        }
    }
    temp_v0_3 = M2C_FIELD(arg0, s32 ***, 0x40);
    if (temp_v0_3 != NULL) {
        var_s0_3 = M2C_FIELD(arg0, s32 *, 0x1C);
        var_s1_3 = temp_v0_3;
        if (var_s0_3 != 0) {
            do {
                releaseResourceHandle(*var_s1_3);
                var_s0_3 -= 1;
                var_s1_3 += 1;
            } while (var_s0_3 != 0);
        }
    }
    temp_a0 = M2C_FIELD(arg0, s32 *, 0);
    if (temp_a0 == -1) {
        freeHeapBlock(M2C_FIELD(arg0, M2C_UNK **, 8));
        freeHeapBlock(arg0);
        return;
    }
    if (getOverlayResourceReferenceCount(temp_a0) == 1) {
        freeHeapBlock(M2C_FIELD(arg0, M2C_UNK **, 8));
    }
    releaseOverlayResourceReference(M2C_FIELD(arg0, s32 *, 0));
}

