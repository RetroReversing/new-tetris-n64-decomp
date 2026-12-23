#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"

typedef struct { u8 b[0x18]; } Mq;
typedef struct { u16 type; s16 pad2; } EepMsg;
typedef struct { u16 type; s16 pad2; s32 ch; s32 ret; u8 *pattern; } MotorMsg;
typedef struct { s32 pad0; u16 type; s16 pad6; void *data; } QueryMsg;
typedef struct { s32 size; u32 game; u16 company; u8 ext[4]; u8 name[16]; } PakFile;
typedef struct { u8 ch; u8 file; s16 pad2; void *buf; u16 type; s16 padA; s32 offset; s32 ret; s32 pad14; PakFile *info; } PakMsg;
typedef struct { u16 type; u8 ch; u8 pad3; s32 ret; u32 addr; u8 *buf; u8 status[4]; } GbMsg;
typedef struct { s32 w[26]; } Pfs68;
typedef struct { u16 button; s8 x; s8 y; u8 err; } Pad6;
typedef struct {
    u8 pad0[0x1B0];
    Mq evQ;      /* 1B0 */
    Mq eepQ;     /* 1C8 */
    Mq motorQ;   /* 1E0 */
    Mq pakQ;     /* 1F8 */
    Mq queryQ;   /* 210 */
    Mq gbQ;      /* 228 */
    Mq doneQ;    /* 240 */
    Mq siQ;      /* 258 */
    u8 pad270[0x334 - 0x270];
    s32 siMsg;   /* 334 */
    u8 pad338[0x354 - 0x338];
    u8 client[0x2372 - 0x354];
    Pad6 pads[4];  /* 2372 */
    s16 pad238A;
    Pfs68 pfs[4];  /* 238C */
    u8 pad252C[0x25A8 - 0x252C];
    s32 sched;     /* 25A8 */
    u8 count;      /* 25AC */
    u8 *eepOut;    /* 25B0 */
    u8 *eepDirty;  /* 25B4 */
    u8 reading;    /* 25B8 */
    u8 writing;    /* 25B9 */
    u8 *eepBuf;    /* 25BC */
    u8 gbId[0x2610 - 0x25C0];
    void **players; /* 2610 */
} Ctl;
s32 osGbpakReadWrite();
s32 initializeControllerPak(); s32 transferPfsFileData(); s32 osPfsAllocateFile(); s32 findControllerPakFile(); s32 osPfsDeleteFile();
s32 countControllerPakFiles(); s32 getControllerPakFileState(); s32 osPfsRepairId(); s32 osPfsFreeBlocks(); s32 initializeGbPak();
s32 osGbpakPower(); s32 readGameBoyPakIdentity(); s32 readGameBoyPakStatus(); s32 osMotorInit(); s32 __osMotorAccess();
s32 osRecvMesg(); s32 osSendMesg(); s32 osEepromRead(); s32 osEepromWrite(); s32 osContStartReadData();
s32 osContStartQuery(); void osContGetQuery(); void osContGetReadData(); void appendRecentGameEvent(); void enqueueAudioCommand();
void debugPrint();
extern u8 D_800C5590;
extern u8 D_800C5594;
extern u8 D_800C5598;
extern char D_800DB3BC[];
extern s32 eepromBufferSize;
extern u8 D_800E1F14[];
extern Ctl *D_800E1F18;

/**
 * Runs the controller manager thread, processing controller input and queued motor, EEPROM, Controller
 * Pak, and Game Boy Pak requests on each event.
 */
void func_8003BF90(Ctl *controller) {
    Pad6 *pad;
    s16 exit;
    s16 *message;
    MotorMsg *motor;
    EepMsg *eep;
    QueryMsg *query;
    PakMsg *pak;
    GbMsg *gb;
    u8 ready;
    s16 n;
    s32 unused0;
    u8 *pattern;
    s32 length;
    s32 ch;
    s32 unused1;
    s32 unused2;
    s32 j;
    s32 sp64;
    s32 sp60;
    s32 i;
    s32 end;
    u8 buf[32];
    u8 bank;

    exit = 0;
    message = 0;
    motor = 0;
    eep = 0;
    query = 0;
    pak = 0;
    gb = 0;
    ready = 1;
    D_800E1F18 = controller;
    enqueueAudioCommand(D_800E1F18->sched, D_800E1F18->client, &D_800E1F18->evQ);
    while (1) {
        osRecvMesg(&D_800E1F18->evQ, &message, 1);
        switch (*message) {
        case 1:
            if (ready) {
                ready = 0;
                if (osContStartReadData(&D_800E1F18->siQ) == 0) {
                    osRecvMesg(&D_800E1F18->siQ, &D_800E1F18->siMsg, 1);
                    for (n = 0; n < D_800E1F18->count; n++) {
                        osContGetReadData(D_800E1F18->pads);
                        pad = &D_800E1F18->pads[n];
                        if (&D_800E1F18->players[n] != 0) {
                            appendRecentGameEvent(D_800E1F18->players[n], pad);
                        }
                    }
                }
                if (osRecvMesg(&D_800E1F18->queryQ, &query, 0) == 0 && query->type == 0) {
                    osContStartQuery(&D_800E1F18->siQ);
                    osRecvMesg(&D_800E1F18->siQ, 0, 1);
                    osContGetQuery(query->data);
                    osSendMesg(&D_800E1F18->doneQ, 0, 1);
                }
                if (osRecvMesg(&D_800E1F18->motorQ, &motor, 0) == 0) {
                    switch (motor->type) {
                    case 3:
                        motor->ret = osMotorInit(&D_800E1F18->siQ, &D_800E1F18->pfs[motor->ch], motor->ch);
                        if (motor->ret != 0) {
                            motor->ret = ((motor->ret << 4) & 0xF0) | 0xF;
                        }
                        osSendMesg(&D_800E1F18->doneQ, 0, 1);
                        break;
                    case 1:
                        n = __osMotorAccess(&D_800E1F18->pfs[motor->ch], 1);
                        n = __osMotorAccess(&D_800E1F18->pfs[motor->ch], 1);
                        D_800C5590 = 1;
                        break;
                    case 0:
                        D_800C5590 = 0;
                        n = __osMotorAccess(&D_800E1F18->pfs[motor->ch], 0);
                        n = __osMotorAccess(&D_800E1F18->pfs[motor->ch], 0);
                        break;
                    case 2:
                        ch = motor->ch;
                        length = motor->ret;
                        pattern = motor->pattern;
                        D_800C5590 = 1;
                        D_800C5598 = 0;
                        D_800C5594 = 0;
                        break;
                    }
                }
                if (D_800C5590) {
                    if (D_800C5594 == 0) {
                        D_800C5594 = pattern[D_800C5598];
                        D_800C5598++;
                        if (length != 0) {
                            if (D_800C5598 > length) {
                                D_800C5598 = 0;
                                D_800C5594 = pattern[0];
                                D_800C5598 = 1;
                            }
                        } else if (D_800C5594 == 0) {
                            if (pattern[D_800C5598] == 0) {
                                D_800C5590 = 0;
                                __osMotorAccess(&D_800E1F18->pfs[motor->ch], 0);
                            }
                            D_800C5598 = 0;
                            D_800C5594 = pattern[0];
                            D_800C5598 = 1;
                        }
                        if (D_800C5590) {
                            if (D_800C5598 % 2) {
                                __osMotorAccess(&D_800E1F18->pfs[ch], 1);
                                __osMotorAccess(&D_800E1F18->pfs[ch], 1);
                            } else {
                                __osMotorAccess(&D_800E1F18->pfs[ch], 0);
                                __osMotorAccess(&D_800E1F18->pfs[ch], 0);
                            }
                        }
                    }
                    D_800C5594--;
                }
                if (osRecvMesg(&D_800E1F18->eepQ, &eep, 0) == 0) {
                    switch (eep->type) {
                    case 1:
                        for (j = 0; j < eepromBufferSize / 8; j++) {
                            if (D_800E1F18->eepDirty[j] == 1) {
                                D_800E1F18->eepDirty[j] = 0;
                                if (osEepromWrite(&D_800E1F18->siQ, j, &D_800E1F18->eepBuf[j * 8]) != 0) {
                                    break;
                                }
                                osRecvMesg(&D_800E1F18->siQ, &eep, 1);
                            }
                        }
                        D_800E1F18->writing = 0;
                        break;
                    case 2:
                        for (j = 0; j < eepromBufferSize / 8; j++) {
                            if (osEepromRead(&D_800E1F18->siQ, j, &D_800E1F18->eepBuf[j * 8]) != 0) {
                                break;
                            }
                            osRecvMesg(&D_800E1F18->siQ, &eep, 1);
                        }
                        for (j = 0; j < eepromBufferSize; j++) {
                            D_800E1F18->eepOut[j] = D_800E1F18->eepBuf[j];
                        }
                        D_800E1F18->reading = 0;
                        break;
                    }
                }
                if (osRecvMesg(&D_800E1F18->pakQ, &pak, 0) == 0) {
                    switch (pak->type) {
        case 0:
            pak->ret = initializeControllerPak(&D_800E1F18->siQ, &D_800E1F18->pfs[pak->ch], pak->ch);
            if (pak->ret != 0) {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;
        case 1:
            pak->ret = transferPfsFileData(&D_800E1F18->pfs[pak->ch], pak->file, 0, pak->offset, pak->ret, pak->buf);
            if (pak->ret == 0) {
                pak->ret = sp64;
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 2:
            pak->ret = transferPfsFileData(&D_800E1F18->pfs[pak->ch], pak->file, 1, pak->offset, pak->ret, pak->buf);
            if (pak->ret == 0) {
                pak->ret = sp64;
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 3:
            pak->ret = osPfsAllocateFile(&D_800E1F18->pfs[pak->ch], pak->info->company, pak->info->game, pak->info->name, pak->info->ext, pak->info->size, &sp64);
            if (pak->ret == 0) {
                pak->ret = sp64;
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 4:
            pak->ret = findControllerPakFile(&D_800E1F18->pfs[pak->ch], pak->info->company, pak->info->game, pak->info->name, pak->info->ext, &sp64);
            if (pak->ret == 0) {
                pak->ret = sp64;
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 5:
            pak->ret = osPfsDeleteFile(&D_800E1F18->pfs[pak->ch], pak->info->company, pak->info->game, pak->info->name, pak->info->ext);
            if (pak->ret == 0) {
                pak->ret = sp64;
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 6:
            pak->ret = countControllerPakFiles(&D_800E1F18->pfs[pak->ch], &sp60, &sp64);
            if (pak->ret == 0) {
                pak->ret = ((sp60 << 16) & 0xFF00) | (sp64 & 0xFF);
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 7:
            pak->ret = getControllerPakFileState(&D_800E1F18->pfs[pak->ch], pak->file, pak->info);
            if (pak->ret == 0) {
                pak->ret = sp64;
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 8:
            pak->ret = osPfsRepairId(&D_800E1F18->pfs[pak->ch]);
            if (pak->ret == 0) {
                pak->ret = sp64;
            } else {
                pak->ret = ((pak->ret << 4) & 0xF0) | 0xF;
            }
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;

        case 9:
            osPfsFreeBlocks(&D_800E1F18->pfs[pak->ch], &pak->ret);
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;
                    }
                }
                if (osRecvMesg(&D_800E1F18->gbQ, &gb, 0) == 0) {
                    switch (gb->type) {
                    case 0:
debugPrint(D_800DB3BC);
gb->ret = initializeGbPak(&D_800E1F18->siQ, &D_800E1F18->pfs[gb->ch], gb->ch);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
}
osSendMesg(&D_800E1F18->doneQ, 0, 1);
break;
                    case 1:
osGbpakPower(&D_800E1F18->pfs[gb->ch], 1);
gb->ret = readGameBoyPakIdentity(&D_800E1F18->pfs[gb->ch], D_800E1F18->gbId, gb->status);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
}
osSendMesg(&D_800E1F18->doneQ, 0, 1);
break;
                    case 2:
osGbpakPower(&D_800E1F18->pfs[gb->ch], 1);
gb->ret = readGameBoyPakStatus(&D_800E1F18->pfs[gb->ch], gb->status);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
for (i = 0; i < 32; i++) {
    buf[i] = 1;
}
gb->ret = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], 1, 0x6000, buf, 32);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
for (i = 0; i < 32; i++) {
    buf[i] = 10;
}
buf[31] = 10;
gb->ret = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], 1, 0, buf, 32);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
D_800E1F14[gb->ch] = 0xFF;
gb->ret = readGameBoyPakStatus(&D_800E1F18->pfs[gb->ch], gb->status);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
osSendMesg(&D_800E1F18->doneQ, 0, 1);
}
}
}
}
break;
                    case 4:
osGbpakPower(&D_800E1F18->pfs[gb->ch], 1);
gb->ret = readGameBoyPakStatus(&D_800E1F18->pfs[gb->ch], gb->status);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
for (i = 0; i < 32; i++) {
    buf[i] = 0;
}
gb->ret = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], 1, 0x5000, buf, 32);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
for (i = 0; i < 32; i++) {
    buf[i] = 10;
}
buf[31] = 10;
gb->ret = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], 1, 0, buf, 32);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
D_800E1F14[gb->ch] = 0xFF;
gb->ret = readGameBoyPakStatus(&D_800E1F18->pfs[gb->ch], gb->status);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
osSendMesg(&D_800E1F18->doneQ, 0, 1);
}
}
}
}
break;
                    case 3:
i = readGameBoyPakStatus(&D_800E1F18->pfs[gb->ch], gb->status);
if (i != 0) {
    gb->ret = ((i << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
    break;
}
bank = gb->addr >> 13;
if (D_800E1F14[gb->ch] != bank) {
    for (i = 0; i < 32; i++) {
    buf[i] = bank;
}
    i = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], 1, 0x4000, buf, 32);
    if (i != 0) {
        gb->ret = ((i << 4) & 0xF0) | 0xF;
        osSendMesg(&D_800E1F18->doneQ, 0, 1);
        break;
    }
    D_800E1F14[gb->ch] = bank;
}
gb->addr &= 0x1FFF;
end = gb->addr + gb->ret;
while (1) {
    if (end > 0x2000) {
        end -= 0x2000;
        i = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], gb->status[0], gb->addr + 0xA000, gb->buf, 0x2000 - gb->addr);
        if (i != 0) {
            break;
        }
        gb->buf = gb->buf - gb->addr + 0x2000;
        bank++;
        for (i = 0; i < 32; i++) {
    buf[i] = bank;
}
        i = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], 1, 0x4000, buf, 32);
        if (i != 0) {
            gb->ret = ((i << 4) & 0xF0) | 0xF;
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
            break;
        }
        D_800E1F14[gb->ch] = bank;
        gb->ret = end;
        gb->addr = 0;
    } else {
        i = osGbpakReadWrite(&D_800E1F18->pfs[gb->ch], gb->status[0], gb->addr + 0xA000, gb->buf, gb->ret);
        if (i != 0) {
            gb->ret = ((i << 4) & 0xF0) | 0xF;
            osSendMesg(&D_800E1F18->doneQ, 0, 1);
        }
        break;
    }
}
gb->ret = readGameBoyPakStatus(&D_800E1F18->pfs[gb->ch], gb->status);
if (gb->ret != 0) {
    gb->ret = ((gb->ret << 4) & 0xF0) | 0xF;
    osSendMesg(&D_800E1F18->doneQ, 0, 1);
} else {
osSendMesg(&D_800E1F18->doneQ, 0, 1);
}
break;
                    }
                }
                ready = 1;
            }
            break;
        case 4:
            exit = 1;
            break;
        }
    }
}

