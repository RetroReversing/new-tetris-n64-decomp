#include "decompdecomp_sync_dfbe1a8dfe26ea8ffcb0.h"
#line 1 "func.c"
void func_800AA678(S_func_800AA678_arg0 *arg0) {
    s32 *p;
    s32 n;

    arg0->unk_1C = arg0->unk_1C + (s32)arg0 + 0x10;
    arg0->unk_20 = arg0->unk_20 + (s32)arg0 + 0x10;
    arg0->unk_2C = arg0->unk_2C + (s32)arg0 + 0x10;
    p = (s32 *)arg0->unk_1C;
    n = arg0->unk_14;
    for (; n != 0; n--) {
        *p++ = *p + (s32)arg0 + 0x10;
    }
    if (*(S_func_800AA678_sub * volatile *)&arg0->unk_28 != NULL) {
        arg0->unk_28 = (S_func_800AA678_sub *)((s32)arg0->unk_28 + (s32)arg0 + 0x10);
        arg0->unk_28->unk_04 = (void *)((s32)arg0->unk_28->unk_04 + (s32)arg0 + 0x10);
        arg0->unk_28->entries = (S_func_800AA678_entry *)((s32)arg0->unk_28->entries + (s32)arg0 + 0x10);
        n = arg0->unk_28->count;
        p = (s32 *)arg0->unk_28->entries;
        if (n != 0) {
            do {
                if (p[0] >= 2) {
                    p[1] = p[1] + (s32)arg0 + 0x10;
                }
                n -= 1;
                p += 2;
            } while (n != 0);
        }
    }
}
