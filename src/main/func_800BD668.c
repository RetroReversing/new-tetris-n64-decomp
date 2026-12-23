#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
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

/** Clears the inode cache map and records cross-bank inode references from each pak bank. */
s32 func_800BD668(PakPfs *pfs, PakInodeCache *cache) {
    s32 pageIndex;
    s32 mapIndex;
    s32 firstPage;
    u8 bankIndex;
    PakInodeUnit inodePage;
    PakInode bankInode;
    s32 result;

    for (pageIndex = 0; pageIndex < 256; pageIndex++) {
        cache->map[pageIndex] = 0;
    }
    cache->bank = 255;
    for (bankIndex = 0; bankIndex < pfs->banks; bankIndex++) {
        if (bankIndex > 0) {
            firstPage = 1;
        } else {
            firstPage = pfs->inode_start_page;
        }
        result = __osPfsRWInode(pfs, &bankInode, 0, bankIndex);
        if (result != 0 && result != 3) {
            return result;
        }
        for (pageIndex = firstPage; pageIndex < 128; pageIndex++) {
            inodePage = bankInode.inode_page[pageIndex];
            if (inodePage.ipage >= pfs->inode_start_page && inodePage.inode_t.bank != bankIndex) {
                mapIndex = inodePage.inode_t.page / 4 + (inodePage.inode_t.bank % 8) * 32;
                cache->map[mapIndex] |= 1 << (bankIndex % 8);
            }
        }
    }
    return 0;
}
