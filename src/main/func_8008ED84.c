#include "common_local_source_12884902859.h"

typedef union {
    s32 value;
    s32 next;
} U_8008ED84;

void func_8008ED84(u8 *arg0) {
    U_8008ED84 u;
    u.value = *(s32 *)((s8 *)arg0 + 0x14);
    if (u.value != 0) {
        __repair_rows:
        {
            alUnlink(u.value);
            alLink(u.value, arg0 + 4);
            u.next = *(s32 *)((s8 *)arg0 + 0x14);
        }
        if (u.next != 0) goto __repair_rows;
    }
}
