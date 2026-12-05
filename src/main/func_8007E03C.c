#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8007E5D4(void);
void func_80083560(u8 *, void *);
void func_800B3BFC(s32 *);
extern void *D_800D3190;
extern u32 D_800D3198;
extern char D_800DE040[];

void *func_8007E03C(s32 arg0) {
    u32 sp24;
    u32 sp20;
    u8 *sp1C;
    u8 *sp18;

    sp1C = D_800D3190;
    sp24 = (arg0 + 0xF) & ~0xF;
    D_800D3198 += sp24;
    if (sp1C != NULL) {
        do {
            if ((*(void **)sp1C == NULL) && (*(u32 *)(sp1C + 4) >= sp24)) {
                *(void **)sp1C = sp1C + 0x10;
                sp20 = *(u32 *)(sp1C + 4) - sp24;
                if (sp20 >= 0x11) {
                    sp20 -= 0x10;
                    do {
                        sp18 = sp1C + sp24 + 0x10;
                        *(u32 *)(sp1C + sp24 + 0x14) = sp20;
                    } while (0);
                    *(void **)sp18 = NULL;
                    *(u8 **)(sp18 + 0xC) = sp1C;
                    *(u8 **)(sp18 + 8) = *(u8 **)(sp1C + 8);
                    *(u8 **)(sp1C + 8) = sp18;
                    if (*(u8 **)(sp18 + 8) != NULL) {
                        *(u8 **)(*(u8 **)(sp18 + 8) + 0xC) = sp18;
                    }
                    *(u32 *)(sp1C + 4) = sp24;
                }
                return *(void **)sp1C;
            }
            sp1C = *(u8 **)(sp1C + 8);
        } while (sp1C != NULL);
    }
    func_800B3BFC(&D_800DE040);
    func_8007E5D4();
    func_80083560("OUT OF MEMORY", "n64HeapAlloc");
    return NULL;
}

