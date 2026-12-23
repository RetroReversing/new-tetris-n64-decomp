#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { s32 unk0; s32 unk4; u8 pad8[0x38]; } Ent;
typedef struct {
    s32 unk0; s32 unk4; u8 pad8[8]; s32 count; u8 pad14[0x14];
    s32 unk28; s32 unk2C; s32 unk30; s32 unk34; s32 unk38; s32 unk3C; s32 unk40; s32 unk44; s32 unk48;
} Hdr;
void relocateAudioBank();

/** Relocates the audio header's tables and entries using the header's loaded base address. */
void func_800AA980(Hdr *header) {
    Ent *entry;
    s32 entryCount;

    if (*(u8 **)&header->unk28 != 0) {
        header->unk28 = header->unk28 + (s32)header + 0x10;
        entry = (Ent *)header->unk28;
        for (entryCount = header->count; entryCount != 0; entryCount--) {
            entry->unk4 = entry->unk4 + (s32)header + 0x10;
            entry++;
        }
    }
    if (*(u8 **)&header->unk30 != 0) {
        header->unk30 = header->unk30 + (s32)header + 0x10;
    }
    if (*(u8 **)&header->unk2C != 0) {
        header->unk2C = header->unk2C + (s32)header + 0x10;
        relocateAudioBank(header->unk2C, (s32)header + 0x10);
    }
    if (*(u8 **)&header->unk38 != 0) {
        header->unk38 = header->unk38 + (s32)header + 0x10;
    }
    if (*(u8 **)&header->unk3C != 0) {
        header->unk3C = header->unk3C + (s32)header + 0x10;
    }
    if (*(u8 **)&header->unk40 != 0) {
        header->unk40 = header->unk40 + (s32)header + 0x10;
    }
    if (*(u8 **)&header->unk44 != 0) {
        header->unk44 = header->unk44 + (s32)header + 0x10;
    }
    header->unk4 = 0;
    header->unk48 = header->unk48 + (s32)header + 0x10;
}
