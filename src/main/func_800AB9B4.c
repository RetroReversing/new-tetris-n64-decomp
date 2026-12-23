#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct S_func_800AB9B4_ret {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s32 unk_04;
    /* 0x08 */ s32 unk_08;
    /* 0x0C */ volatile s32 unk_0C;
    /* 0x10 */ volatile s32 unk_10;
    /* 0x14 */ volatile s32 unk_14;
    /* 0x18 */ u8 pad[0xC];
    /* 0x24 */ volatile s32 unk_24;
} S_func_800AB9B4_ret;

typedef struct S_func_800AB9B4_arg0 {
    /* 0x00 */ u8 pad[2];
    /* 0x02 */ s16 type;
    /* 0x04 */ s32 ptr;
    /* 0x08 */ volatile s32 unk_08;
    /* 0x0C */ volatile s32 unk_0C;
} S_func_800AB9B4_arg0;

/**
 * Adjusts the pointers stored in an audio relocation entry and in the referenced audio object by the
 * supplied address offset. The fields updated depend on the entry's type, and optional pointers are
 * adjusted only when nonzero.
 */
void func_800AB9B4(S_func_800AB9B4_arg0 *relocationEntry, s32 addressOffset) {
    register S_func_800AB9B4_ret *audioObject;

    relocationEntry->ptr = relocationEntry->ptr + addressOffset;
    if (relocationEntry->unk_08 != 0) {
        relocationEntry->unk_08 = relocationEntry->unk_08 + addressOffset;
    }
    if (relocationEntry->unk_0C != 0) {
        relocationEntry->unk_0C = relocationEntry->unk_0C + addressOffset;
    }
    switch (relocationEntry->type) {
    case 0:
        audioObject = (S_func_800AB9B4_ret *)relocationEntry->ptr;
        if (audioObject->unk_10 != 0) {
            audioObject->unk_10 = audioObject->unk_10 + addressOffset;
        }
        break;
    case 1:
        audioObject = (S_func_800AB9B4_ret *)relocationEntry->ptr;
        audioObject->unk_00 = audioObject->unk_00 + addressOffset;
        audioObject->unk_04 = audioObject->unk_04 + addressOffset;
        audioObject->unk_08 = audioObject->unk_08 + addressOffset;
        if (audioObject->unk_0C != 0) {
            audioObject->unk_0C = audioObject->unk_0C + addressOffset;
        }
        if (audioObject->unk_10 != 0) {
            audioObject->unk_10 = audioObject->unk_10 + addressOffset;
        }
        if (audioObject->unk_14 != 0) {
            audioObject->unk_14 = audioObject->unk_14 + addressOffset;
        }
        if (audioObject->unk_24 != 0) {
            audioObject->unk_24 = audioObject->unk_24 + addressOffset;
        }
        break;
    }
}

