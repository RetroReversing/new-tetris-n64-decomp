#include "decompdecomp_sync_b63d8b737a7a7172e80c.h"
#line 1 "func.c"
extern void bcopy(void *, void *, unsigned int);
extern s32 osVirtualToPhysical(s32);
extern unsigned char D_8012CF10[];

/**
 * Copies a task descriptor into shared memory and converts each nonzero task data address from virtual
 * to physical form. Returns the shared descriptor for the SP task loader.
 */
s32 *func_800B6680(s32 taskAddress) {
    s32 *task;

    task = (s32 *)&D_8012CF10;
    bcopy((void *)taskAddress, (void *)&D_8012CF10, 0x40);
    if (task[4] != 0) {
        task[4] = osVirtualToPhysical(task[4]);
    }
    if (task[6] != 0) {
        task[6] = osVirtualToPhysical(task[6]);
    }
    if (task[8] != 0) {
        task[8] = osVirtualToPhysical(task[8]);
    }
    if (task[10] != 0) {
        task[10] = osVirtualToPhysical(task[10]);
    }
    if (task[11] != 0) {
        task[11] = osVirtualToPhysical(task[11]);
    }
    if (task[12] != 0) {
        task[12] = osVirtualToPhysical(task[12]);
    }
    if (task[14] != 0) {
        task[14] = osVirtualToPhysical(task[14]);
    }
    return task;
}

