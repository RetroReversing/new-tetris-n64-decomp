#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 status;
    void *queue;
    s32 channel;
    u8 pad0C[0x44];
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
} Pfs;

typedef struct {
    u32 game_code;
    u16 company_code;
    u16 start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} DirEntry;

s32 __osCheckId(Pfs *);
s32 __osContRamRead(void *, s32, u16, u8 *);

s32 func_800B4EE0(Pfs *pfs, u16 arg1, u32 arg2, u8 *arg3, u8 *arg4, s32 *arg5) {
    s32 j;
    s32 i;
    DirEntry dir;
    s32 ret;
    s32 fail;

    if (!(pfs->status & 1)) return 5;
    ret = __osCheckId(pfs);
    if (ret != 0) return ret;
    for (j = 0; j < pfs->dir_size; j++) {
        ret = __osContRamRead(pfs->queue, pfs->channel, pfs->dir_table + j, (u8 *)&dir);
        if (ret != 0) return ret;
        if ((dir.company_code == arg1) && (dir.game_code == arg2)) {
            fail = 0;
            if (arg3 != NULL) {
                for (i = 0; i < 16; i++) {
                    if (dir.game_name[i] != arg3[i]) {
                        fail = 1;
                        break;
                    }
                }
            }
            if ((arg4 != NULL) && (fail == 0)) {
                for (i = 0; i < 4; i++) {
                    if (dir.ext_name[i] != arg4[i]) {
                        fail = 1;
                        break;
                    }
                }
            }
            if (fail == 0) {
                *arg5 = j;
                return ret;
            }
        }
    }
    *arg5 = -1;
    return 5;
}

