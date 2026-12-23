#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/**
 * Stores the image identifier and horizontal and vertical scales in a scene image state. It accepts
 * image modes 0 through 2, requiring both scales to be 0x80 for modes 1 and 2.
 */
s32 func_800757BC(void *imageState, s32 imageId, s32 horizontalScale, s32 verticalScale) {
    (*(s32 *)((s8 *)imageState + 0)) = imageId;
    (*(s16 *)((s8 *)imageState + 4)) = horizontalScale;
    (*(s16 *)((s8 *)imageState + 6)) = verticalScale;
    switch (*(u8 *)((s8 *)imageState + 0x5C)) {
    case 2:
        if ((horizontalScale != 0x80) || (verticalScale != 0x80)) {
            return 0;
        }
        break;
    case 0:
        break;
    case 1:
        if ((horizontalScale != 0x80) || (verticalScale != 0x80)) {
            return 0;
        }
        break;
    default:
        return 0;
    }
    return 1;
}
