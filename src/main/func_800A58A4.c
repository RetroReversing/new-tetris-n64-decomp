#include "common_local_source_12884903030.h"

extern s32 func_800A59C0(u8 *, void *);
extern void guMtxIdentF(void *);
typedef struct { s32 m[16]; } M64;
extern M64 D_80129500;

void func_800A58A4(u8 *arg0) {
    if (*(s32 *)arg0 & 4) {
        D_80129500 = *(M64 *)((u8 *)arg0 + 0xC);
    } else {
        guMtxIdentF(&D_80129500);
    }
    func_800A59C0(arg0, &D_80129500);
}
