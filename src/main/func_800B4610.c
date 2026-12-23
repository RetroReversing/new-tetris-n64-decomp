#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { u8 bank; u8 page; } InodeT;
typedef union { InodeT inode_t; u16 ipage; } InodeUnit;
typedef struct { InodeUnit inode_page[128]; } Inode;
typedef struct { u8 pad0[0x60]; s32 inode_start_page; u8 banks; } Pfs;
s32 __osPfsRWInode(Pfs *, Inode *, u8, u8);

/**
 * Loads an inode bank if it differs from the cached bank, copies the requested inode entry, and
 * validates its page and bank fields. Returns the PFS error code or zero for a valid entry.
 */
s32 func_800B4610(Pfs *pfs, u8 *bank, Inode *inode, InodeUnit *page)
{
    s32 result;

    if (page->inode_t.bank != *bank)
    {
        *bank = page->inode_t.bank;
        result = __osPfsRWInode(pfs, inode, 0, *bank);
        if (result != 0)
            return result;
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

