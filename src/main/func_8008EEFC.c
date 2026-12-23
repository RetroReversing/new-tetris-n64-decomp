#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Walks the linked audio sample list and returns the node value whose offset is nearest to the
 * requested offset. It also writes the selected node through the output pointer.
 */
s32 func_8008EEFC(void *sampleList, void **nearestSample) {
    s32 nearestDistance;
    void *sample;

    nearestDistance = 0x7FFFFFFF;
    *nearestSample = NULL;
    sample = *(void **)((s8 *)sampleList + 0);
    if (sample != NULL) {
        do {
            if ((*(s32 *)((s8 *)sample + 0x10) - *(s32 *)((s8 *)sampleList + 0x20)) < nearestDistance) {
                *nearestSample = sample;
                nearestDistance = *(s32 *)((s8 *)sample + 0x10) - *(s32 *)((s8 *)sampleList + 0x20);
            }
        } while ((sample = *(void **)((s8 *)sample + 0)) != NULL);
    }
    return *(s32 *)((s8 *)*nearestSample + 0x10);
}
