#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 status;
    s32 mq;
    s32 channel;
    u8 id[32];
    u8 label[32];
    s32 version;
    s32 dir_size;
    s32 inode_table;
    s32 minode_table;
    s32 dir_table;
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} Pfs;

typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} InodeUnit;

typedef struct {
    InodeUnit inode_page[128];
} Inode;

typedef struct {
    u32 game_code;
    u16 company_code;
    InodeUnit start_page;
    u8 status;
    s8 reserved;
    u16 data_sum;
    u8 ext_name[4];
    u8 game_name[16];
} Dir;

typedef struct {
    u32 file_size;
    u32 game_code;
    u16 company_code;
    char ext_name[4];
    char game_name[16];
} PfsState;

s32 __osCheckId(Pfs *);
s32 __osContRamRead(s32, s32, u16, u8 *);
s32 __osPfsRWInode(Pfs *, Inode *, u8, u8);
s32 __osPfsSelectBank(Pfs *, u8);
void bcopy(void *, void *, s32);

s32 func_800B5420(Pfs *pfs, s32 file_no, PfsState *state) {
    s32 ret;
    s32 pages;
    Inode inode;
    Dir dir;
    InodeUnit next_page;
    u8 bank;

    if (file_no >= pfs->dir_size || file_no < 0) return 5;
    if (!(pfs->status & 1)) return 5;
    if ((ret = __osCheckId(pfs)) != 0) return ret;
    if (pfs->activebank != 0) {
        if ((ret = __osPfsSelectBank(pfs, 0)) != 0) return ret;
    }
    if ((ret = __osContRamRead(pfs->mq, pfs->channel, pfs->dir_table + file_no, (u8 *)&dir)) != 0) return ret;
    if (dir.company_code == 0 || dir.game_code == 0) return 5;
    next_page = dir.start_page;
    pages = 0;
    bank = 255;
    for (;;) {
        if (next_page.ipage < pfs->inode_start_page) break;
        if (next_page.inode_t.bank != bank) {
            bank = next_page.inode_t.bank;
            if ((ret = __osPfsRWInode(pfs, &inode, 0, bank)) != 0) return ret;
        }
        pages++;
        next_page = inode.inode_page[next_page.inode_t.page];
    }
    if (next_page.ipage != 1) return 3;
    state->file_size = pages * 32 * 8;
    state->company_code = dir.company_code;
    state->game_code = dir.game_code;
    bcopy(dir.game_name, state->game_name, 16);
    bcopy(dir.ext_name, state->ext_name, 4);
    return 0;
}

