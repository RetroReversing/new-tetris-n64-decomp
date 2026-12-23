#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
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

/**
 * Searches the controller pak directory for an entry matching the company and game codes, plus
 * optional game and extension names. Stores the matching directory index, or -1 when no entry matches.
 */
s32 func_800B4EE0(Pfs *pak, u16 companyCode, u32 gameCode, u8 *gameName, u8 *extension, s32 *fileIndex) {
    s32 directoryIndex;
    s32 nameIndex;
    DirEntry dir;
    s32 result;
    s32 nameMismatch;

    if (!(pak->status & 1)) return 5;
    result = __osCheckId(pak);
    if (result != 0) return result;
    for (directoryIndex = 0; directoryIndex < pak->dir_size; directoryIndex++) {
        result = __osContRamRead(pak->queue, pak->channel, pak->dir_table + directoryIndex, (u8 *)&dir);
        if (result != 0) return result;
        if ((dir.company_code == companyCode) && (dir.game_code == gameCode)) {
            nameMismatch = 0;
            if (gameName != NULL) {
                for (nameIndex = 0; nameIndex < 16; nameIndex++) {
                    if (dir.game_name[nameIndex] != gameName[nameIndex]) {
                        nameMismatch = 1;
                        break;
                    }
                }
            }
            if ((extension != NULL) && (nameMismatch == 0)) {
                for (nameIndex = 0; nameIndex < 4; nameIndex++) {
                    if (dir.ext_name[nameIndex] != extension[nameIndex]) {
                        nameMismatch = 1;
                        break;
                    }
                }
            }
            if (nameMismatch == 0) {
                *fileIndex = directoryIndex;
                return result;
            }
        }
    }
    *fileIndex = -1;
    return 5;
}

