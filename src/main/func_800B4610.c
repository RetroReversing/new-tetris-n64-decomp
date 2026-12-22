#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u8 bank; u8 page; } InodeT;
typedef union { InodeT inode_t; u16 ipage; } InodeUnit;
typedef struct { InodeUnit inode_page[128]; } Inode;
typedef struct { u8 pad0[0x60]; s32 inode_start_page; u8 banks; } Pfs;
s32 __osPfsRWInode(Pfs *, Inode *, u8, u8);

s32 func_800B4610(Pfs *pfs, u8 *bank, Inode *inode, InodeUnit *page)
{
    s32 ret;

    if (page->inode_t.bank != *bank)
    {
        *bank = page->inode_t.bank;
        ret = __osPfsRWInode(pfs, inode, 0, *bank);
        if (ret != 0)
            return ret;
    }
    *page = inode->inode_page[page->inode_t.page];
    if ((page->ipage < pfs->inode_start_page) || (page->inode_t.bank >= pfs->banks) || (page->inode_t.page <= 0) || (page->inode_t.page >= 128))
    {
        if (page->ipage == 1)
            return 5;
        return 3;
    }
    return 0;
}

