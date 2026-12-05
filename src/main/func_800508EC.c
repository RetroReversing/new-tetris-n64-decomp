#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void *func_8007E03C(s32);
void func_8007E328(void *);

typedef struct {
    u8 *ptr;
    s32 size;
    s32 unk8;
} A;
typedef struct {
    u8 *ptr;
    s32 size;
} B;
typedef struct { u8 b; } Byte;

void func_800508EC(A *arg0, B *arg1) {
    register u8 *var_s0;
    register u8 *var_s1;
    register s32 var_s2;

    if (arg0->size != arg1->size) {
        func_8007E328(arg0->ptr);
        arg0->size = arg1->size;
        arg0->unk8 = 0;
        arg0->ptr = func_8007E03C(arg0->size);
    }
    var_s0 = arg0->ptr;
    var_s2 = arg0->size;
    var_s1 = arg1->ptr;
    if (var_s2 > 0) {
        do {
            *(Byte *)var_s0 = *(Byte *)var_s1;
            var_s2 -= 1;
            var_s0 += 1;
            var_s1 += 1;
        } while (var_s2 > 0);
    }
}

