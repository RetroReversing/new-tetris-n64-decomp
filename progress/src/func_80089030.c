typedef struct {
    s32 length;
    u8 channels;
    u8 samples;
    s32 unk8;
    s32 unkC;
} BankHeader;

typedef struct {
    s32 length;
    s32 loopStart;
    s32 loopEnd;
    u16 flags;
    u16 id;
} SampleHeader;

typedef struct {
    s32 start;
    s32 end;
    s32 count;
} SampleLoop;

typedef struct {
    s32 base;
    s32 length;
    s8 type;
    s8 flags;
    SampleLoop *loop;
    s32 book;
} SampleWave;

typedef struct {
    SampleWave waves[66];
    s32 bases[66];
    s32 lengths[66];
    u8 pad738[0x210];
    SampleLoop loops[66];
} SampleTables;

typedef struct {
    s32 data;
    s32 length;
    s32 unk8;
    s32 channels;
    u8 samples[8];
} SoundBank;

typedef struct {
    u8 pad0[0x18];
    SampleTables *tables;
    u8 pad1C[0x64];
    s32 sampleCount;
    s32 bankCount;
    u8 pad88[0x2C8];
    SoundBank **banks;
    u8 pad354[0x10];
    u8 ids[0x100];
} SoundState;

void loadWonderImageFromAsset(s32, u16);
void readAudioStreamHeader(u8 *, void *);
void decodeAudioCommandParameters(u8 *, void *);
s32 decodeSignedBigEndian16(void *);
void debugPrint(char *, ...);
void osWritebackDCacheAll(void);
extern u16 D_800D3B50;
extern char D_800DF8D8[];

s32 func_80089030(SoundState *arg0, u8 *arg1, s32 arg2, s32 arg3) {
    BankHeader sp60;
    SampleHeader sp50;
    s32 sp4C;
    s32 sp48;
    s8 *sp44;
    s8 *sp40;
    s32 sp3C;
    s16 *sp38;
    s16 *sp34;
    s32 sp30;
    u16 sp2E;
    u16 sp2C;
    s32 sp28;

    sp2E = arg0->bankCount;
    readAudioStreamHeader(arg1, &sp60);
    arg1 += 0xE;
    arg0->banks[sp2E] = (SoundBank *) arg2;
    arg2 += 0x18;
    arg2 = (arg2 + 0xF) & ~0xF;
    arg0->banks[sp2E]->channels = sp60.channels;
    arg0->banks[sp2E]->data = arg2;
    arg0->banks[sp2E]->length = sp60.unk8;
    arg2 += sp60.unk8;
    arg2 = (arg2 + 0xF) & ~0xF;
    sp44 = (s8 *) (arg1 + sp60.samples * 0x10);
    sp4C = sp60.unk8;
    sp40 = (s8 *) arg0->banks[sp2E]->data;
    while (sp4C--) {
        *sp40++ = *sp44++;
    }
    sp3C = ((s32) (arg1 + sp60.samples * 0x10 + sp60.unk8) + 0xF) & ~0xF;
    if (sp60.channels >= 3) {
        debugPrint(D_800DF8D8);
    }
    for (sp4C = 0; sp4C < sp60.samples; sp4C++) {
        decodeAudioCommandParameters(arg1, &sp50);
        osWritebackDCacheAll();
        sp28 = 1;
        for (sp2C = 0; sp2C < 0xFF; sp2C++) {
            if (arg0->ids[sp2C] == sp50.id - D_800D3B50) {
                sp28 = 0;
                arg0->banks[sp2E]->samples[sp4C] = sp2C;
                break;
            }
        }
        if (sp28 != 0) {
            arg0->ids[arg0->sampleCount] = sp50.id - D_800D3B50;
            arg0->banks[sp2E]->samples[sp4C] = arg0->sampleCount;
            if (sp50.flags & 1) {
                if (sp50.flags & 4) {
                    loadWonderImageFromAsset(arg2, sp50.id);
                    arg0->tables->waves[arg0->sampleCount].base = arg2;
                    arg0->tables->bases[arg0->sampleCount] = arg2;
                    arg0->tables->waves[arg0->sampleCount].length = sp50.length * 2;
                    arg0->tables->lengths[arg0->sampleCount] = sp50.length * 2;
                    arg0->tables->waves[arg0->sampleCount].type = 1;
                    arg0->tables->waves[arg0->sampleCount].flags = 1;
                    sp44 = (s8 *) arg0->tables->waves[arg0->sampleCount].base;
                    sp34 = (s16 *) arg0->tables->waves[arg0->sampleCount].base;
                    sp30 = sp50.length;
                    while (sp30--) {
                        *sp34++ = ((sp44[1] << 8) & 0xFF00) + (sp44[0] & 0xFF);
                        sp44 += 2;
                    }
                    arg2 += sp50.length * 2;
                    arg2 = (arg2 + 0x1F) & ~0xF;
                    if (sp50.flags & 4) {
                        sp34 = (s16 *) arg0->tables->waves[arg0->sampleCount].base;
                        sp38 = (s16 *) arg0->tables->waves[arg0->sampleCount].base;
                        if (sp50.flags & 8) {
                            for (sp48 = 0; sp48 < 0x10; sp48++) {
                                sp34[sp50.loopEnd + sp48] = sp38[sp50.loopStart - sp48 - 1];
                            }
                        } else {
                            for (sp48 = 0; sp48 < 0x10; sp48++) {
                                sp34[sp50.loopEnd + sp48] = sp38[sp48 + sp50.loopStart];
                            }
                        }
                    } else {
                        sp34 = (s16 *) arg0->tables->waves[arg0->sampleCount].base;
                        sp38 = (s16 *) arg0->tables->waves[arg0->sampleCount].base;
                        for (sp48 = 0; sp48 < 0x10; sp48++) {
                            sp34[(sp48 + sp50.length) * 2] = 0;
                        }
                    }
                } else if (sp50.flags & 4) {
                    loadWonderImageFromAsset(arg2 + sp50.length, sp50.id);
                    arg0->tables->waves[arg0->sampleCount].base = arg2;
                    arg0->tables->bases[arg0->sampleCount] = arg2;
                    arg0->tables->waves[arg0->sampleCount].length = sp50.length;
                    arg0->tables->lengths[arg0->sampleCount] = sp50.length;
                    arg0->tables->waves[arg0->sampleCount].type = 1;
                    arg0->tables->waves[arg0->sampleCount].flags = 1;
                    sp44 = (s8 *) (arg0->tables->waves[arg0->sampleCount].base + sp50.length);
                    sp34 = (s16 *) arg0->tables->waves[arg0->sampleCount].base;
                    sp30 = sp50.length;
                    while (sp30--) {
                        *sp34++ = *sp44++ << 8;
                    }
                    arg2 += sp50.length;
                    arg2 = (arg2 + 0x1F) & ~0xF;
                } else {
                    loadWonderImageFromAsset(arg2, sp50.id);
                    arg0->tables->waves[arg0->sampleCount].base = arg2;
                    arg0->tables->bases[arg0->sampleCount] = arg2;
                    arg0->tables->waves[arg0->sampleCount].length = sp50.length;
                    arg0->tables->lengths[arg0->sampleCount] = sp50.length;
                    arg0->tables->waves[arg0->sampleCount].type = 2;
                    arg0->tables->waves[arg0->sampleCount].flags = 1;
                    sp44 = (s8 *) arg0->tables->waves[arg0->sampleCount].base;
                    sp40 = (s8 *) arg0->tables->waves[arg0->sampleCount].base;
                    sp30 = sp50.length;
                    while (sp30--) {
                        *sp40++ = (s16) (decodeSignedBigEndian16(sp44) >> 8);
                        sp44 += 2;
                    }
                    arg2 += sp50.length * 2;
                    arg2 = (arg2 + 0x1F) & ~0xF;
                }
            } else {
                loadWonderImageFromAsset(arg2, sp50.id);
                arg0->tables->waves[arg0->sampleCount].base = arg2;
                arg0->tables->bases[arg0->sampleCount] = arg2;
                arg0->tables->waves[arg0->sampleCount].length = sp50.length;
                arg0->tables->waves[arg0->sampleCount].type = 2;
                arg0->tables->waves[arg0->sampleCount].flags = 1;
                arg0->tables->lengths[arg0->sampleCount] = sp50.length;
                sp44 = (s8 *) sp3C;
                sp40 = (s8 *) arg0->tables->waves[arg0->sampleCount].base;
                sp30 = sp50.length;
                arg2 += sp50.length;
                arg2 = (arg2 + 0x1F) & ~0xF;
                if (sp50.flags & 4) {
                    sp40 = (s8 *) arg0->tables->waves[arg0->sampleCount].base;
                    if (sp50.flags & 8) {
                        for (sp48 = 0; sp48 < 0x10; sp48++) {
                            sp40[sp50.loopEnd + sp48] = sp40[sp50.loopStart - sp48 - 1];
                        }
                    } else {
                        for (sp48 = 0; sp48 < 0x10; sp48++) {
                            sp40[sp50.loopEnd + sp48] = sp40[sp48 + sp50.loopStart];
                        }
                    }
                } else {
                    sp40 = (s8 *) arg0->tables->waves[arg0->sampleCount].base;
                    for (sp48 = 0; sp48 < 0x10; sp48++) {
                        sp40[sp48 + sp50.length] = 0;
                    }
                }
            }
            if (sp50.flags & 4) {
                arg0->tables->waves[arg0->sampleCount].loop = &arg0->tables->loops[arg0->sampleCount];
                arg0->tables->loops[arg0->sampleCount].start = sp50.loopStart;
                arg0->tables->loops[arg0->sampleCount].end = sp50.loopEnd;
                arg0->tables->loops[arg0->sampleCount].count = -1;
            } else {
                arg0->tables->waves[arg0->sampleCount].loop = 0;
            }
            arg0->sampleCount++;
        }
        arg1 += 0x10;
    }
    arg0->bankCount++;
    return arg2;
}
