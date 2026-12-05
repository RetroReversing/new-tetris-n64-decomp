#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
/* adapted from similar verified C in func_80077610 (matched), with its names changed by decompdecomp */
extern void func_8004A34C(void);
extern s32 func_80074888(s32, s32);
extern void *func_8007E03C(s32);
extern void func_800746C0(void *, u16 *, s32);
extern s32 D_273A00;

struct __table_4_s16 { char pad[0x4]; s16 a[1]; };
typedef struct Rec_func_80077610_arg0 {
    void * m0;
    u8 pad4[0x70];
    s16 m74;
    s16 m76;
} Rec_func_80077610_arg0;
void func_80077408(Rec_func_80077610_arg0 *arg0, s32 arg1) {
    s32 sp24;

    if (arg1 != 0) {
        func_8004A34C();
        arg0->m0 = func_8007E03C(func_80074888((s32)&D_273A00, arg1));
        func_800746C0(&D_273A00, arg0->m0, arg1);
        arg0->m74 = *(u16 *)arg0->m0;
        arg0->m76 = (s16)(*(u16 *)((u8 *)arg0->m0 + 2) / 46);
        sp24 = 0;
        do {
            ((struct __table_4_s16 *)(arg0))->a[sp24] = arg0->m74 - 1;
            if ((*(u8 *)(((struct __table_4_s16 *)(arg0))->a[sp24] + (u32)sp24 * arg0->m74 * arg0->m76 + (u32)arg0->m0 + 8) & 0xF0) == 0xF0) {
                do {
                    (((struct __table_4_s16 *)(arg0))->a[sp24]) -= 1;
                } while ((*(u8 *)((u32)arg0->m0 + ((u32)sp24 * arg0->m74 * arg0->m76 + ((struct __table_4_s16 *)(arg0))->a[sp24]) + 8) & 0xF0) == 0xF0);
            }
            ((struct __table_4_s16 *)(arg0))->a[sp24] = ((struct __table_4_s16 *)(arg0))->a[sp24] + 1;
            if (((struct __table_4_s16 *)(arg0))->a[sp24] < 2) {
                ((struct __table_4_s16 *)(arg0))->a[sp24] = arg0->m74 - 1;
            }
        } while (++sp24 < 46);
    }
}

