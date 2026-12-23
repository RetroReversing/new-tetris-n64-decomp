typedef struct {
    u64 at, v0, v1, a0, a1, a2, a3;
    u64 t0, t1, t2, t3, t4, t5, t6, t7;
    u64 s0, s1, s2, s3, s4, s5, s6, s7;
    u64 t8, t9, gp, sp, s8, ra;
    u64 lo, hi;
    u32 sr, pc, cause, badvaddr, rcp;
    u32 fpcsr;
} __OSThreadContext;

typedef struct OSThread_s {
    struct OSThread_s *next;
    s32 priority;
    struct OSThread_s **queue;
    struct OSThread_s *tlnext;
    u16 state;
    u16 flags;
    s32 id;
    s32 fp;
    __OSThreadContext context;
} OSThread;

typedef void *OSMesg;
typedef struct {
    void *mtqueue;
    void *fullqueue;
    s32 validCount;
    s32 first;
    s32 msgCount;
    OSMesg *msg;
} OSMesgQueue;

typedef struct {
    u16 button;
    s8 stick_x;
    s8 stick_y;
    u8 errno;
} OSContPad;

void printHeapWalkStatistics(void);
void printAudioDebugFlags(s32 arg0, s32 arg1, u8 *arg2);
void osContGetReadData(OSContPad *);
s32 osContStartReadData(OSMesgQueue *);
void osCreateMesgQueue(OSMesgQueue *, OSMesg *, s32);
void osCreateViManager(s32);
s32 osRecvMesg();
void osSetEventMesg();
void osSetTime(u64);
void osSpTaskYield(void);
void osStopThread(OSThread *);
void osViSetEvent(OSMesgQueue *, OSMesg, u32);
void osViSetMode(void *);
void osViSetSpecialFeatures(u32);
void osViSwapBuffer(void *);

extern s32 gVideoModeSelection;
extern u8 D_800D3340[];
extern u8 D_800D3490[];
extern u8 D_800D3604[];
extern f32 D_800D38F8;
extern f32 D_800D38FC;
extern f32 D_800D3900;
extern f32 D_800D3904;
extern f32 D_800D3908;
extern f32 D_800D390C;
extern u8 D_800D9570[];
extern u8 audioManagerThreadStack[];
extern u16 *D_801209A0;
extern OSMesgQueue D_801209B0;
extern OSMesg *D_80120A20;
extern s32 D_80120A28;
extern f64 D_800DF0C8, D_800DF0D8, D_800DF0E8, D_800DF0F8, D_800DF108, D_800DF118;
extern f32 D_800DF0D0, D_800DF0E0, D_800DF0F0, D_800DF100, D_800DF110, D_800DF120;

#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
s32 strlen();
s32 sprintf();
void debugPrint();
void osWritebackDCacheAll();
extern s32 D_800D38F0;
extern s32 *D_800D38F4;
extern char D_800DEDB4[];
extern char D_800DEDBC[];
extern s32 D_801209C8;
extern char glyphBitmapRows[];

void reportGameError(u8 *arg0, void *arg1) {
  s32 sp1C;
  u8 *temp_t1;
  if (strlen(arg0) >= 0x29)
  {
    M2C_FIELD(arg0, s8 *, 0x28) = 0;
  }
  if (strlen(arg1) >= 0x29)
  {
    M2C_FIELD(arg1, s8 *, 0x28) = 0;
  }
  sp1C = 0;
  if (sp1C < strlen(arg0))
  {
    do
    {
      if (((s32) (*(arg0 + sp1C)) >= 0x41) && ((s32) (*(arg0 + sp1C)) < 0x60))
      {
        *(arg0 + sp1C) = (*(arg0 + sp1C)) + 0x20;
      }
      sp1C += 1;
    }
    while (sp1C < strlen(arg0));
  }
  sprintf(((char (*)) &D_801209C8), D_800DEDB4, arg0, arg1);
  D_800D38F0 = 1;
  debugPrint(D_800DEDBC, arg0, arg1, ((char (*)) &D_801209C8));
  osWritebackDCacheAll();
  *D_800D38F4 = 0;
}

void drawGlyphBitmap(u8 arg0, s32 arg1, s32 arg2, u16 *arg3, u8 arg4, u8 arg5, u8 arg6) {
    s32 sp24;
    s32 sp20;
    s32 sp1C;
    s32 sp18;

    if (arg0 >= 0x61) {
        arg0 -= 0x20;
    }
    arg0 -= 0x20;
    sp24 = arg0 * 8;
    sp18 = arg2 * 0x140 + arg1;
    for (sp20 = 0; sp20 < 8; sp20++) {
        for (sp1C = 0; sp1C < 8; sp1C++) {
            if ((glyphBitmapRows[sp24] & (1 << (8 - sp1C)) & 0xFFFF) != 0) {
                arg3[sp18 + sp1C] = ((arg4 << 8) & 0xF800) | ((arg5 << 3) & 0x7C0) | ((arg6 >> 2) & 0x3E);
            } else {
                arg3[sp18 + sp1C] = 0xFFFE;
            }
        }
        sp18 += 0x140;
        sp24++;
    }
    osWritebackDCacheAll();
}



s32 drawMultilineText(s32 arg0, s32 arg1, s32 arg2, s32 arg3, u8 arg4, u8 arg5, u8 arg6) {
    u8 sp2F;
    u8 sp2E;
    u8 sp2D;
    u8 sp2C;

    sp2E = 0;
    sp2D = 0;
    sp2C = (u8) arg1;
    if ((s32) sp2E < strlen(arg0)) {
        do {
            sp2F = *(u8 *)(sp2E + arg0);
            if (sp2F == 0xA) {
                sp2D = 0xFF;
                arg2 += 9;
                arg1 = (s32) sp2C;
            } else {
                arg1 = sp2C + (sp2D * 8);
                drawGlyphBitmap(sp2F, arg1, arg2, (u16 *) arg3, (s32) arg4, (s32) arg5, (s32) arg6);
            }
            (sp2E += 1, sp2D += 1);
        } while ((s32) sp2E < strlen(arg0));
    }
    return (arg1 << 0x10) | arg2;
}


void runFatalErrorScreen(OSThread *t) {
    s32 i;
    s32 pad88[2];
    OSMesg msg;
    OSMesgQueue mq;
    char buf[0x800];
    s32 unk64;
    s32 sp60;
    s32 sp5C;
    s32 sp58;
    s32 pad50[2];
    s32 sp4C;
    u16 sp4A;
    u16 sp48;
    OSContPad pad[4];
    __OSThreadContext *ctx;

    sp4C = 0;
    ctx = &t->context;
    osCreateMesgQueue(&mq, &msg, 1);
    osSetEventMesg(5, &mq, (OSMesg) 1);
    printHeapWalkStatistics();
    debugPrint("My God, That Musta Hurt!\n");
    osCreateMesgQueue(&D_801209B0, D_80120A20, 8);
    osSpTaskYield();
    osStopThread((OSThread *) (audioManagerThreadStack + 0xB0));
    osCreateViManager(0xFE);
    if (gVideoModeSelection == 0) {
        osViSetMode(D_800D9570 + 0x460);
    }
    if (gVideoModeSelection == 1) {
        osViSetMode(D_800D9570);
    }
    if (gVideoModeSelection == 2) {
        osViSetMode(D_800D9570 + 0x8C0);
    }
    osViSetSpecialFeatures(0x42);
    osViSwapBuffer(D_801209A0);
    osViSetEvent(&D_801209B0, (OSMesg) 0x29A, 1);
    osWritebackDCacheAll();
    debugPrint("\nFault in thread %d:\n\n", t->id);
    debugPrint("epc\t\t0x%08x\n", ctx->pc);
    printAudioDebugFlags(ctx->cause, "cause", D_800D3340);
    printAudioDebugFlags(ctx->sr, "sr", D_800D3490);
    debugPrint("badvaddr\t0x%08x\n\n", ctx->badvaddr);
    debugPrint("at 0x%016llx v0 0x%016llx v1 0x%016llx\n", ctx->at, ctx->v0, ctx->v1);
    debugPrint("a0 0x%016llx a1 0x%016llx a2 0x%016llx\n", ctx->a0, ctx->a1, ctx->a2);
    debugPrint("a3 0x%016llx t0 0x%016llx t1 0x%016llx\n", ctx->a3, ctx->t0, ctx->t1);
    debugPrint("t2 0x%016llx t3 0x%016llx t4 0x%016llx\n", ctx->t2, ctx->t3, ctx->t4);
    debugPrint("t5 0x%016llx t6 0x%016llx t7 0x%016llx\n", ctx->t5, ctx->t6, ctx->t7);
    debugPrint("s0 0x%016llx s1 0x%016llx s2 0x%016llx\n", ctx->s0, ctx->s1, ctx->s2);
    debugPrint("s3 0x%016llx s4 0x%016llx s5 0x%016llx\n", ctx->s3, ctx->s4, ctx->s5);
    debugPrint("s6 0x%016llx s7 0x%016llx t8 0x%016llx\n", ctx->s6, ctx->s7, ctx->t8);
    debugPrint("t9 0x%016llx gp 0x%016llx sp 0x%016llx\n", ctx->t9, ctx->gp, ctx->sp);
    debugPrint("s8 0x%016llx ra 0x%016llx\n\n", ctx->s8, ctx->ra);
    printAudioDebugFlags(ctx->fpcsr, "fpcsr", D_800D3604);
    sp60 = D_80120A28;
    sp5C = 1;
    sp4A = 0x400;
    i = 0;
    do {
        D_801209A0[i] = 0xFFFE;
    } while (++i < 320 * 240);
    while (1) {
        D_800D38F8 += D_800D38FC;
        D_800D3900 += D_800D3904;
        D_800D3908 += D_800D390C;
        if (D_800D38F8 >= D_800DF0C8) {
            D_800D38F8 = D_800DF0D0;
            D_800D38FC *= -1.0f;
        }
        if (D_800D38F8 <= D_800DF0D8) {
            D_800D38F8 = D_800DF0E0;
            D_800D38FC *= -1.0f;
        }
        if (D_800D3900 >= D_800DF0E8) {
            D_800D3900 = D_800DF0F0;
            D_800D3904 *= -1.0f;
        }
        if (D_800D3900 <= D_800DF0F8) {
            D_800D3900 = D_800DF100;
            D_800D3904 *= -1.0f;
        }
        if (D_800D3908 >= D_800DF108) {
            D_800D3908 = D_800DF110;
            D_800D390C *= -1.0f;
        }
        if (D_800D3908 <= D_800DF118) {
            D_800D3908 = D_800DF120;
            D_800D390C *= -1.0f;
        }
        sprintf(buf, "You have found the Secret Cheat.");
        D_80120A28 = drawMultilineText((s32) buf, 30, 20, (s32) D_801209A0, 0, 0, 0);
        sprintf(buf, "Enter:");
        D_80120A28 = drawMultilineText((s32) buf, 30, 30, (s32) D_801209A0, 0, 0, 0);
        sprintf(buf, "2FAST4U");
        D_80120A28 = drawMultilineText((s32) buf, 80, 30, (s32) D_801209A0, (u32) (255.0f * D_800D38F8), (u32) (255.0f * D_800D3900), (u32) (255.0f * D_800D3908));
        sprintf(buf, "in the Single Player Name entry");
        D_80120A28 = drawMultilineText((s32) buf, 30, 40, (s32) D_801209A0, 0, 0, 0);
        sprintf(buf, "Screen for Intense game play.");
        D_80120A28 = drawMultilineText((s32) buf, 30, 50, (s32) D_801209A0, 0, 0, 0);
        sprintf(buf, "please power off the control");
        D_80120A28 = drawMultilineText((s32) buf, 30, 80, (s32) D_801209A0, 0, 0, 0);
        sprintf(buf, "deck and then power on the");
        D_80120A28 = drawMultilineText((s32) buf, 30, 90, (s32) D_801209A0, 0, 0, 0);
        sprintf(buf, "control deck to continue.");
        D_80120A28 = drawMultilineText((s32) buf, 30, 100, (s32) D_801209A0, 0, 0, 0);
        sp58 = sp5C;
        sp5C = 0;
        osSetTime(0);
        if (sp5C == 0 && sp4C == 0) {
            osContStartReadData(&mq);
            osRecvMesg(&mq, &msg, 1);
            osContGetReadData(pad);
            sp48 = sp4A = pad[0].button;
            sp4C = 0;
        }
    }
}


#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif



extern s32 D_800D38F0;
extern s32 D_800DF0A4;
extern u16 *D_801209A0;
extern s32 D_801209C8;
extern s32 D_80120A28;

typedef struct { int field_0; int field_4; } __repair_record_arg1;
void drawOptionDescription(s32 arg0, u8 *arg1) {
    s32 sp12C;
    u8 sp2C[0x100];

    sp12C = 1;
    if (D_800D38F0 == 1) {
        sprintf(sp2C, "%s", &D_801209C8);
    } else if ((((__repair_record_arg1*)arg1)->field_0) != 0) {
        do {
            if (((((__repair_record_arg1*)arg1)->field_0) & arg0) == (((__repair_record_arg1*)arg1)->field_4)) {
                sprintf(sp2C, &D_800DF0A4, M2C_FIELD(arg1, M2C_UNK **, 8));
            }
            arg1 += 0xC;
        } while ((((__repair_record_arg1*)arg1)->field_0) != 0);
    }
    D_80120A28 = drawMultilineText(sp2C, (u32) ((u32) D_80120A28) >> 0x10, (((u32) D_80120A28) & 0xFF) + 2, ((s32) D_801209A0), 0xC8, 0, 0);
}

/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES




#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

         /* extern */
extern M2C_UNK D_800DF0A8;
extern M2C_UNK D_800DF0C0;

typedef struct {
    s32 m0;
    s32 m4;
    s32 m8;
} Rec_func_80084490_arg2;

void printAudioDebugFlags(s32 arg0, s32 arg1, u8 *arg2) {
    s32 sp1C;

    sp1C = 1;
    debugPrint(&D_800DF0A8, arg1, arg0);
    debugPrint("<");
    if ((((Rec_func_80084490_arg2 *) arg2)->m0) != 0) {
        do {
            if (((((Rec_func_80084490_arg2 *) arg2)->m0) & arg0) == (((Rec_func_80084490_arg2 *) arg2)->m4)) {
                if (sp1C != 0) {
                    sp1C = 0;
                } else {
                    debugPrint(",");
                }
                debugPrint("%s", (((Rec_func_80084490_arg2 *) arg2)->m8));
            }
            arg2 += 0xC;
        } while ((((Rec_func_80084490_arg2 *) arg2)->m0) != 0);
    }
    debugPrint(&D_800DF0C0);
}


/* machine-generated by m2c: a starting point, not a match */
#ifndef M2C_DEFINES
#define M2C_DEFINES




#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

                         /* extern */
s32 getSecretCheatState();                                   /* extern */
M2C_UNK osSetThreadPri(M2C_UNK *, M2C_UNK);         /* extern */
extern M2C_UNK D_801203D0;
extern M2C_UNK D_80120980;
extern M2C_UNK (*D_8012099C)();
extern s32 D_80120A2C;
extern s32 D_80120A30;

/** Runs the secret cheat thread: wait for queued events, dispatch a registered callback, and halt on an input polling error. */ void runSecretCheatThread(void) {
    M2C_UNK receivedMessage;

    osSetEventMesg(0xC, &D_80120980, 0x10);
    D_80120A30 = 0;
loop_1:
    osRecvMesg(&D_80120980, &receivedMessage, 1);
    if (D_8012099C != NULL) {
        D_8012099C();
        osSetThreadPri(&D_801203D0, 1);
loop_3:
        goto loop_3;
    }
    D_80120A2C = getSecretCheatState();
    if (D_80120A2C != 0) {
        runFatalErrorScreen(D_80120A2C);
loop_6:
        goto loop_6;
    }
    goto loop_1;
}
