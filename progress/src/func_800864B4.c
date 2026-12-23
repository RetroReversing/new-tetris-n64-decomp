typedef struct {
    s32 start;
    s32 end;
    s32 count;
} RawLoop;

typedef struct {
    u8 *base;
    s32 len;
    u8 type;
    u8 flags;
    RawLoop *loop;
    s32 book;
} WaveTable;

typedef struct {
    WaveTable tables[66];
    u8 *bases[66];
    s32 lens[66];
    s32 loopStarts[66];
    s32 loopEnds[66];
    RawLoop loops[66];
} SampleBank;

typedef struct {
    char pad0[0x1C];
    WaveTable *table;
    f32 pitch;
    s16 unk24;
    u8 pan;
    u8 fxmix;
    s32 unk28;
} SoundSlot;

typedef struct {
    s32 len;
    s32 loopStart;
    s32 loopEnd;
    u16 flags;
    u16 id;
} SampleInfo;

typedef struct {
    char pad0[0x18];
    SampleInfo samples[64];
    char pad418[5];
    u8 count;
    char pad41E[0x1A];
    SampleBank *bank;
    SoundSlot *sounds;
    char pad440[0x1130];
    u8 loading;
    u8 delay;
    u8 current;
    char pad1573;
    u8 *heap;
    char pad1578[0xC];
    u8 ready;
} SampleLoader;

extern s32 D_800D3B3C;
extern char D_800DF700[];
extern char D_800DF73C[];
extern char D_800DF750[];
extern char D_800DF780[];
extern char D_800DF794[];
extern char D_800DF7D0[];
extern char D_800DF7E4[];
extern char D_800DF814[];
extern char D_800DF828[];
void *allocateScrollerAssetBuffer();
void freeHeapBlock();
s32 getAssetHeapFreeBytes();
void loadWonderImageFromAsset();
s32 decodeSignedBigEndian16();
void debugPrint();
s32 osWritebackDCacheAll();

void func_800864B4(SampleLoader *arg0) {
    s32 i;
    s32 j;
    s8 *src;
    s8 *dst8;
    u32 seg;
    s16 *from;
    s16 *dst16;
    s32 n;
    s8 *buf;
    s8 *buf8;
    u8 fade;
    u8 step;
    u8 fade8;
    u8 step8;

    if (arg0->loading) {
        if (arg0->delay != 1) {
            arg0->delay--;
            return;
        }
        arg0->delay = 1;
        seg = 0x80000400;
        i = arg0->current;
        if (arg0->samples[i].flags & 1) {
            buf = allocateScrollerAssetBuffer(arg0->samples[i].len * 2 + 0x20);
            debugPrint(D_800DF700, D_800DF73C, arg0->samples[i].len * 2 + 0x20, arg0->samples[i].len * 2 + 0x20, buf, getAssetHeapFreeBytes());
            loadWonderImageFromAsset(buf, arg0->samples[i].id);
            arg0->bank->tables[i].base = arg0->heap;
            arg0->bank->bases[i] = arg0->bank->tables[i].base;
            if (arg0->samples[i].flags & 4) {
                arg0->heap += (arg0->samples[i].len * 2 + 0x2F) & ~0xF;
                D_800D3B3C += (arg0->samples[i].len * 2 + 0x2F) & ~0xF;
            } else {
                arg0->heap += (arg0->samples[i].len + 0x2F) & ~0xF;
                D_800D3B3C += (arg0->samples[i].len + 0x2F) & ~0xF;
            }
            if (arg0->samples[i].flags & 4) {
                arg0->bank->tables[i].len = arg0->samples[i].len * 2;
                arg0->bank->lens[i] = arg0->samples[i].len * 2;
                arg0->bank->tables[i].type = 1;
                arg0->bank->tables[i].flags = 0xFF;
                src = buf;
                dst16 = (s16 *) arg0->bank->tables[i].base;
                n = arg0->samples[i].len;
                while (n--) {
                    *dst16 = ((src[1] << 8) & 0xFF00) + (src[0] & 0xFF);
                    dst16++;
                    src += 2;
                }
                if (arg0->samples[i].flags & 4) {
                    dst16 = (s16 *) arg0->bank->tables[i].base;
                    from = (s16 *) arg0->bank->tables[i].base;
                    if (arg0->samples[i].flags & 8) {
                        for (j = 0; j < 16; j++) {
                            dst16[arg0->samples[i].loopEnd + j] = from[arg0->samples[i].loopStart - j - 1];
                        }
                    } else {
                        for (j = 0; j < 16; j++) {
                            dst16[arg0->samples[i].loopEnd + j] = from[arg0->samples[i].loopStart + j];
                        }
                    }
                }
            } else {
                arg0->bank->tables[i].len = arg0->samples[i].len;
                arg0->bank->lens[i] = arg0->samples[i].len;
                arg0->bank->tables[i].type = 2;
                arg0->bank->tables[i].flags = 0xFF;
                src = buf;
                dst8 = (s8 *) arg0->bank->tables[i].base;
                n = arg0->samples[i].len;
                while (n--) {
                    *dst8 = decodeSignedBigEndian16(src) >> 8;
                    dst8++;
                    src += 2;
                }
                dst8 = (s8 *) arg0->bank->tables[i].base;
                step = dst8[arg0->samples[i].len] >> 4;
                fade = 0;
                for (j = 0; j < 16; j++) {
                    dst8[j + arg0->samples[i].len] = dst8[arg0->samples[i].len] - fade;
                    fade += step;
                }
            }
            debugPrint(D_800DF750, D_800DF780, buf, getAssetHeapFreeBytes());
            freeHeapBlock(buf);
        } else {
            buf8 = allocateScrollerAssetBuffer(arg0->samples[i].len + 0x20);
            debugPrint(D_800DF794, D_800DF7D0, arg0->samples[i].len + 0x20, arg0->samples[i].len + 0x20, buf8, getAssetHeapFreeBytes());
            loadWonderImageFromAsset(buf8, arg0->samples[i].id);
            arg0->bank->tables[i].base = arg0->heap;
            arg0->bank->bases[i] = arg0->bank->tables[i].base;
            if (arg0->samples[i].flags & 4) {
                arg0->heap += (arg0->samples[i].len * 2 + 0x2F) & ~0xF;
                D_800D3B3C += (arg0->samples[i].len * 2 + 0x2F) & ~0xF;
            } else {
                arg0->heap += (arg0->samples[i].len + 0x2F) & ~0xF;
                D_800D3B3C += (arg0->samples[i].len + 0x2F) & ~0xF;
            }
            if (arg0->samples[i].flags & 4) {
                arg0->bank->tables[i].len = arg0->samples[i].len * 2;
                arg0->bank->tables[i].type = 1;
                arg0->bank->tables[i].flags = 0xFF;
                arg0->bank->lens[i] = arg0->samples[i].len * 2;
                src = buf8;
                dst16 = (s16 *) arg0->bank->tables[i].base;
                n = arg0->samples[i].len;
                while (n--) {
                    *dst16++ = *src++ << 8;
                }
                dst16 = (s16 *) arg0->bank->tables[i].base;
                from = (s16 *) arg0->bank->tables[i].base;
                if (arg0->samples[i].flags & 8) {
                    for (j = 0; j < 16; j++) {
                        dst16[arg0->samples[i].loopEnd + j] = from[arg0->samples[i].loopStart - j - 1];
                    }
                } else {
                    for (j = 0; j < 16; j++) {
                        dst16[arg0->samples[i].loopEnd + j] = from[arg0->samples[i].loopStart + j];
                    }
                }
            } else {
                arg0->bank->tables[i].len = arg0->samples[i].len;
                arg0->bank->tables[i].type = 2;
                arg0->bank->tables[i].flags = 0xFF;
                arg0->bank->lens[i] = arg0->samples[i].len;
                src = buf8;
                dst8 = (s8 *) arg0->bank->tables[i].base;
                n = arg0->samples[i].len;
                while (n--) {
                    *dst8++ = *src++;
                }
                dst8 = (s8 *) arg0->bank->tables[i].base;
                step8 = dst8[arg0->samples[i].len] >> 4;
                fade8 = 0;
                for (j = 0; j < 16; j++) {
                    dst8[j + arg0->samples[i].len] = dst8[arg0->samples[i].len] - fade8;
                    fade8 += step8;
                }
            }
            debugPrint(D_800DF7E4, D_800DF814, buf8, getAssetHeapFreeBytes());
            freeHeapBlock(buf8);
        }
        if (arg0->samples[i].flags & 4) {
            arg0->bank->tables[i].loop = &arg0->bank->loops[i];
            arg0->bank->loops[i].start = arg0->samples[i].loopStart;
            arg0->bank->loops[i].end = arg0->samples[i].loopEnd;
            arg0->bank->loopStarts[i] = arg0->samples[i].loopStart;
            arg0->bank->loopEnds[i] = arg0->samples[i].loopEnd;
            arg0->bank->loops[i].count = -1;
        } else {
            arg0->bank->tables[i].loop = 0;
            arg0->bank->loops[i].count = 0;
        }
        arg0->current++;
        if (arg0->current == arg0->count) {
            arg0->loading = 0;
            for (i = 0; i < 16; i++) {
                arg0->sounds[i].table = arg0->bank->tables;
                arg0->sounds[i].pitch = 1.0f;
                arg0->sounds[i].unk24 = 0;
                arg0->sounds[i].pan = 0x40;
                arg0->sounds[i].fxmix = 0;
            }
            arg0->ready = 1;
            debugPrint(D_800DF828, arg0->heap, D_800D3B3C, D_800D3B3C);
            osWritebackDCacheAll();
        }
    }
}
