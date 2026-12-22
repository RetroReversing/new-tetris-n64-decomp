#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef union {
    struct {
        u8 bank;
        u8 page;
    } inode_t;
    u16 ipage;
} PakInodeUnit;

typedef struct {
    PakInodeUnit inode_page[128];
} PakInode;

typedef struct {
    PakInode inode;
    u8 bank;
    u8 map[256];
} PakInodeCache;

typedef struct {
    u8 pad0[0x60];
    s32 inode_start_page;
    u8 banks;
    u8 activebank;
} PakPfs;

s32 __osPfsRWInode(PakPfs *, PakInode *, u8, u8);

s32 func_800BD668(PakPfs *pfs, PakInodeCache *cache) {
    s32 i;
    s32 n;
    s32 offset;
    u8 bank;
    PakInodeUnit tpage;
    PakInode tmp_inode;
    s32 ret;

    for (i = 0; i < 256; i++) {
        cache->map[i] = 0;
    }
    cache->bank = 255;
    for (bank = 0; bank < pfs->banks; bank++) {
        if (bank > 0) {
            offset = 1;
        } else {
            offset = pfs->inode_start_page;
        }
        ret = __osPfsRWInode(pfs, &tmp_inode, 0, bank);
        if (ret != 0 && ret != 3) {
            return ret;
        }
        for (i = offset; i < 128; i++) {
            tpage = tmp_inode.inode_page[i];
            if (tpage.ipage >= pfs->inode_start_page && tpage.inode_t.bank != bank) {
                n = tpage.inode_t.page / 4 + (tpage.inode_t.bank % 8) * 32;
                cache->map[n] |= 1 << (bank % 8);
            }
        }
    }
    return 0;
}

