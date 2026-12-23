/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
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

M2C_UNK waitForAssetTransfers();                            /* extern */
s32 allocateScrollerAssetBuffer(s32);                             M2C_UNK freeHeapBlock();                         /* extern */
extern s32 D_800CFD40;
extern s32 D_800CFD44;
extern u16 gEndScrollerPlayerIndex;
extern M2C_UNK displayListReservedEntries;
extern s32 gDisplayListHead;
extern s32 displayListEntryCount;
extern M2C_UNK vertexListReservedEntries;
extern s32 gVertexListHead;
extern s32 vertexListEntryCount;

void initializeScrollerAssetBuffers(s32 arg0, s32 arg1) {

    D_800CFD40 = 0;
    D_800CFD44 = 0;
    displayListEntryCount = arg0 * 8;
    vertexListEntryCount = arg1 * 0x10;
    waitForAssetTransfers();
    freeHeapBlock(M2C_FIELD(&displayListReservedEntries, s32 *, 0));
    freeHeapBlock(M2C_FIELD(&displayListReservedEntries, s32 *, 4));
    freeHeapBlock(M2C_FIELD(&vertexListReservedEntries, s32 *, 0));
    freeHeapBlock(M2C_FIELD(&vertexListReservedEntries, s32 *, 4));
    if (displayListEntryCount != 0) {
        M2C_FIELD(&displayListReservedEntries, s32 *, 0) = allocateScrollerAssetBuffer(displayListEntryCount);
        M2C_FIELD(&displayListReservedEntries, s32 *, 4) = allocateScrollerAssetBuffer(displayListEntryCount);
    }
    if (vertexListEntryCount != 0) {
        M2C_FIELD(&vertexListReservedEntries, s32 *, 0) = allocateScrollerAssetBuffer(vertexListEntryCount);
        M2C_FIELD(&vertexListReservedEntries, s32 *, 4) = allocateScrollerAssetBuffer(vertexListEntryCount);
    }
    gDisplayListHead = *(&displayListReservedEntries + gEndScrollerPlayerIndex);
    gVertexListHead = *(&vertexListReservedEntries + gEndScrollerPlayerIndex);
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
s32 allocateScrollerAssetBuffer(s32);                                                      /* extern */
extern s32 D_800CFD40;
extern u16 gEndScrollerPlayerIndex;
extern M2C_UNK displayListReservedEntries;
extern s32 gDisplayListHead;
extern s32 displayListEntryCount;

void resizeScrollerPlayerBuffers(s32 arg0) {
    D_800CFD40 = 0;
    displayListEntryCount = arg0 * 8;
    waitForAssetTransfers();
    freeHeapBlock(M2C_FIELD(&displayListReservedEntries, s32 *, 0));
    freeHeapBlock(M2C_FIELD(&displayListReservedEntries, s32 *, 4));
    if (displayListEntryCount == 0) {
        return;
    }
        M2C_FIELD(&displayListReservedEntries, s32 *, 0) = allocateScrollerAssetBuffer(displayListEntryCount);
        M2C_FIELD(&displayListReservedEntries, s32 *, 4) = allocateScrollerAssetBuffer(displayListEntryCount);
        gDisplayListHead = *(&displayListReservedEntries + gEndScrollerPlayerIndex);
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
s32 allocateScrollerAssetBuffer(s32);                                                      /* extern */
extern s32 D_800CFD44;
extern u16 gEndScrollerPlayerIndex;
extern M2C_UNK vertexListReservedEntries;
extern s32 gVertexListHead;
extern s32 vertexListEntryCount;

void resizeScrollerDisplayBuffers(s32 arg0) {
    D_800CFD44 = 0;
    do { vertexListEntryCount = arg0 * 0x10; } while (0);
    waitForAssetTransfers();
    freeHeapBlock((*(s32 *)((s8 *)((s32 (*)) &vertexListReservedEntries) + 0)));
    freeHeapBlock((*(s32 *)((s8 *)((s32 (*)) &vertexListReservedEntries) + 4)));
    if (vertexListEntryCount != 0) {
do {
        (*(s32 *)((s8 *)((s32 (*)) &vertexListReservedEntries) + 0)) = allocateScrollerAssetBuffer(vertexListEntryCount);
        (*(s32 *)((s8 *)((s32 (*)) &vertexListReservedEntries) + 4)) = allocateScrollerAssetBuffer(vertexListEntryCount);
        gVertexListHead = *(((s32 (*)) &vertexListReservedEntries) + gEndScrollerPlayerIndex);
} while (0);
}
}


s32 finishVideoBufferInitialization(s32);
s32 allocateScrollerAssetBuffer(s32);
s32 osViSetSpecialFeatures(s32);
s32 osViSwapBuffer();
extern u8 D_800C33E0[];
extern s32 D_800CFD40;
extern s32 D_800CFD44;
extern s32 D_800CFD50;
extern s32 D_800CFD54;
extern s32 D_800E1830;
extern s32 D_800E1FA0;
extern s32 D_800E2070;
extern M2C_UNK displayListReservedEntries;
extern s32 displayListEntryCount;
extern s32 vertexListEntryCount;
extern s32 D_800E21C0;
extern s32 D_800E25C0;
extern s32 D_800E31C0;
extern s32 D_8010BB08;
extern s16 D_8038AD00;
extern s32 func_800C3310;
void initializeVideoBuffersAndTasks(void)
{
  s32 sp1C;
  s16 *sp18;
  *((s32 *) (((char *) (((s32 (*)) &displayListReservedEntries))) + 0)) = allocateScrollerAssetBuffer(0x20000);
  *((s32 *) (((char *) (((s32 (*)) &displayListReservedEntries))) + 4)) = allocateScrollerAssetBuffer(0x20000);
  D_800CFD40 = 0;
  displayListEntryCount = 0x20000;
  D_800CFD44 = 0;
  vertexListEntryCount = 0;
  sp18 = &D_8038AD00;
  sp1C = D_800CFD54 * D_800CFD50;
  for (; sp1C != 0; sp1C--)
  {
    *(sp18++) = 0;
  }
  osViSetSpecialFeatures(0x42);
  osViSwapBuffer(&D_8038AD00);
  *((s16 *) (((char *) (&D_800E2070)) + 0)) = 2;
  *((s16 *) (((char *) (&D_800E2070)) + 2)) = 0;
  *((s32 **) (((char *) (&D_800E2070)) + 4)) = &D_800E1FA0;
  *((s16 *) (((char *) (&D_800E2070)) + 0x20)) = 2;
  *((s16 *) (((char *) (&D_800E2070)) + 0x22)) = 1;
  *((s32 **) (((char *) (&D_800E2070)) + 0x24)) = (void *) (((s8 *) (&D_800E1FA0)) + 0x68);
  *((s32 *) (((char *) (&D_800E1FA0)) + 0)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 4)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 8)) = 0x63;
  *((s16 **) (((char *) (&D_800E1FA0)) + 0xC)) = &D_8038AD00;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x50)) = &D_8010BB08;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x54)) = &D_800E2070;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x10)) = 1;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x14)) = 0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x18)) = &func_800C3310;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x1C)) = (s32) (D_800C33E0 - ((s32) (&func_800C3310)));
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x20)) = D_800C33E0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x24)) = 0x1000;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x28)) = &D_800E1830;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x2C)) = 0x800;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x30)) = &D_800E21C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x34)) = 0x400;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x38)) = &D_800E31C0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x3C)) = (void *) (((s8 *) (&D_800E31C0)) + 0x20000);
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x48)) = &D_800E25C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x4C)) = 0xC00;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x40)) = (s32) (*((s32 *) (((char *) (((s32 (*)) &displayListReservedEntries))) + 0)));
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x44)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x68)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x6C)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x70)) = 0x63;
  *((s16 **) (((char *) (&D_800E1FA0)) + 0x74)) = (s16 *) (((s8 *) (&D_8038AD00)) + 0x3A980);
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xB8)) = &D_8010BB08;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xBC)) = (void *) (((s8 *) (&D_800E2070)) + 0x20);
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x78)) = 1;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x7C)) = 0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x80)) = &func_800C3310;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x84)) = (s32) (D_800C33E0 - ((s32) (&func_800C3310)));
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x88)) = D_800C33E0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x8C)) = 0x1000;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x90)) = &D_800E1830;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x94)) = 0x800;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x98)) = &D_800E21C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x9C)) = 0x400;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xA0)) = &D_800E31C0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xA4)) = (void *) (((s8 *) (&D_800E31C0)) + 0x20000);
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xB0)) = &D_800E25C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0xB4)) = 0xC00;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0xA8)) = (s32) (*((s32 *) (((char *) (((s32 (*)) &displayListReservedEntries))) + 4)));
  *((s32 *) (((char *) (&D_800E1FA0)) + 0xAC)) = 0;
  finishVideoBufferInitialization(0);
}

extern s16 D_8038AD00;
s32 appendWonderHallBackgroundCommands(u8 *arg0, s32 arg1)
{
  u8 *sp1C;
  u8 *sp18;
  u8 *sp14;
  u8 *sp10;
  u8 *spC;
  u8 *sp8;
  u8 *sp4;
  sp1C = arg0;
  *((s32 *) sp1C) = 0xE3000A01;
  *((s32 *) (sp1C + 4)) = 0x300000;
  arg0 += 8;
  sp18 = arg0;
  *((s32 *) sp18) = 0xE200001C;
  *((s32 *) (sp18 + 4)) = 0;
  arg0 += 8;
  sp14 = arg0;
  *((s32 *) sp14) = 0xED000000;
  *((s32 *) (sp14 + 4)) = 0x63C4AC;
  arg0 += 8;
  sp10 = arg0;
  *((s32 *) sp10) = 0xF7000000;
  *((s32 *) (sp10 + 4)) = 0x10001;
  arg0 += 8;
 spC = arg0; *((s32 *) spC) = 0xFF10018F; *((s32 **) (spC + 4)) = (s32 *) (((240000 * arg1) + 0x80000000) + ((u32) ((u8 (*)) &D_8038AD00))); arg0 += 8;
  sp8 = arg0;
  *((s32 *) sp8) = 0xF663C4AC;
  *((s32 *) (sp8 + 4)) = 0;
  arg0 += 8;
  sp4 = arg0;
  *((s32 *) sp4) = 0xE7000000;
  *((s32 *) (sp4 + 4)) = 0;
  arg0 += 8;
  return (s32) arg0;
}


extern s32 D_80000400;
extern s32 D_800CFD50;

s32 appendWonderViewerRenderCommands(u8 *arg0, s32 arg1) {
    u8 *sp14;
    u8 *sp10;
    u8 *spC;
    u8 *sp8;
    u8 *sp4;
    u8 *sp0;

    sp14 = arg0;
    *(s32 *)sp14 = 0xE3000A01;
    *(s32 *)(sp14 + 4) = 0x300000;
    arg0 += 8;
    sp10 = arg0;
    *(s32 *)sp10 = 0xE200001C;
    *(s32 *)(sp10 + 4) = 0;
    arg0 += 8;
    spC = arg0;
    *(s32 *)spC = 0xF7000000;
    *(s32 *)(spC + 4) = 0xFFFCFFFC;
    arg0 += 8;
    sp8 = arg0;
    *(s32 *)sp8 = ((D_800CFD50 - 1) & 0xFFF) | 0xFF100000;
    *(s32 **)(sp8 + 4) = (s32 *)((u32)&D_80000400 + 0x80000000);
    arg0 += 8;
    sp4 = arg0;
    *(s32 *)sp4 = 0xF663C4AC;
    *(s32 *)(sp4 + 4) = 0;
    arg0 += 8;
    sp0 = arg0;
    *(s32 *)sp0 = 0xE7000000;
    *(s32 *)(sp0 + 4) = 0;
    arg0 += 8;
    return (s32)arg0;
}


#ifndef M2C_DEFINES
#define M2C_DEFINES




#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif

s32 updateEndScrollerDisplayListHighWaterMarks();
s32 checkDisplayListCapacity();
s32 checkVertexListCapacity();


s32 updateControllerInputState();
s32 getAudioManagerBufferCount();
s32 dispatchWonderSceneUpdate();
s32 advanceGameClockToTime();
s32 drawScoreProgressBars();
s32 osGetCount();
s64 osGetTime();
s32 osSendMesg();
extern s32 D_80000400;
extern s32 D_800CFD50;
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern char D_800CFD70[];
extern s8 D_800CFE24;
extern u8 D_800CFE5C;
extern s16 pieceRenderDataInitialized;
extern s32 D_800CFED8;
extern u8 D_800CFEE0;
extern s32 gAssetTransferWriteCount;
extern s32 D_800E1FA0;
extern u16 gEndScrollerPlayerIndex;
extern M2C_UNK displayListReservedEntries;
extern s32 gDisplayListHead;
extern M2C_UNK vertexListReservedEntries;
extern s32 gVertexListHead;
extern char audioManagerThreadStack[];
extern s32 D_8010BE1C;
extern char aiPlacementTextBuffers[];
extern void *gCurrentAiPlacementTargetText;
extern s32 D_801295E0;
extern s32 D_801295E4;
extern s32 D_801295E8;
extern s32 D_801295EC;
extern s64 D_801295F0;
extern s16 D_8038AD00;

void renderEndScrollerFrame(void) {
    void *sp6C;
    void *sp68;
    void *sp64;
    void *sp60;
    void *sp5C;
    void *sp58;
    void *sp54;
    void *sp50;
    void *sp4C;
    void *sp48;
    void *sp44;
    void *sp40;
    void *sp3C;
    void *sp38;
    void *sp34;
    s32 sp30;
    s32 sp2C;
    void *sp28;
    void *sp24;

    advanceGameClockToTime(D_8010BE1C);
    D_801295E8 = osGetCount();
    sp6C = (gEndScrollerPlayerIndex * 0x68) + ((char (*)) &D_800E1FA0);
    (*(s64 *)((s8 *)(*(s32 **)((s8 *)sp6C + 0x54)) + 8)) = osGetTime();
    do {
    gDisplayListHead = *((s32 *)((s8 *)((char (*)) &displayListReservedEntries) + (gEndScrollerPlayerIndex * 4)));
    gVertexListHead = *((s32 *)((s8 *)((char (*)) &vertexListReservedEntries) + (gEndScrollerPlayerIndex * 4)));
    } while (0);
    sp68 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp68 + 0)) = 0xDB060000;
    (*(s32 *)((s8 *)sp68 + 4)) = 0;
    sp64 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp64 + 0)) = 0xDB060008;
    (*(s32 **)((s8 *)sp64 + 4)) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + ((char (*)) &D_8038AD00));
    sp60 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp60 + 0)) = 0xDB06000C;
    (*(s32 **)((s8 *)sp60 + 4)) = (void *) ((s32 *)((s8 *)((char (*)) &D_80000400) + 0x80000000));
    gDisplayListHead = appendWonderViewerRenderCommands(((s32 *) gDisplayListHead), gEndScrollerPlayerIndex);
    gDisplayListHead = appendWonderHallBackgroundCommands(((s32 *) gDisplayListHead), gEndScrollerPlayerIndex);
    sp5C = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp5C + 0)) = 0xE7000000;
    (*(s32 *)((s8 *)sp5C + 4)) = 0;
    sp58 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp58 + 0)) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    (*(s32 **)((s8 *)sp58 + 4)) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + ((char (*)) &D_8038AD00));
    sp54 = ((s32 *) gDisplayListHead); gDisplayListHead += 2; (*(s32 *)((s8 *)sp54 + 0)) = (s32) ((((s32) ((f32) D_800CFD60 * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) D_800CFD64 * 4.0f) & 0xFFF)); (*(s32 *)((s8 *)sp54 + 4)) = (s32) ((((s32) ((f32) (D_800CFD68 - 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_800CFD6C - 1) * 4.0f) & 0xFFF));
    sp50 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp50 + 0)) = 0xFE000000;
    (*(s32 **)((s8 *)sp50 + 4)) = (void *) ((s32 *)((s8 *)((char (*)) &D_80000400) + 0x80000000));
    sp4C = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp4C + 0)) = 0xDB040004;
    (*(s32 *)((s8 *)sp4C + 4)) = 3;
    sp48 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp48 + 0)) = 0xDB04000C;
    (*(s32 *)((s8 *)sp48 + 4)) = 3;
    sp44 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp44 + 0)) = 0xDB040014;
    (*(s32 *)((s8 *)sp44 + 4)) = 0xFFFD;
    sp40 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp40 + 0)) = 0xDB04001C;
    (*(s32 *)((s8 *)sp40 + 4)) = 0xFFFD;
    sp3C = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp3C + 0)) = 0xD9D0F9FA;
    (*(s32 *)((s8 *)sp3C + 4)) = 0;
    sp38 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp38 + 0)) = 0xD9FFFFFF;
    (*(s32 *)((s8 *)sp38 + 4)) = 0x220005;
    sp34 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp34 + 0)) = 0xDE000000;
    (*(s32 **)((s8 *)sp34 + 4)) = D_800CFD70;
    sp2C = 0;
    if (D_800CFE5C != 0) {
        for (sp30 = 0; sp30 < 4; sp30++) {
            gCurrentAiPlacementTargetText = (sp30 * 0xB8) + aiPlacementTextBuffers;
            updateControllerInputState();
        }
        D_800CFE24 = 0;
    } else {
        for (sp30 = 0; sp30 < pieceRenderDataInitialized; sp30++) {
            gCurrentAiPlacementTargetText = (sp30 * 0xB8) + aiPlacementTextBuffers;
            updateControllerInputState();
        }
    }
    dispatchWonderSceneUpdate();
    D_801295F0 = (*(s64 *)((s8 *)sp6C + 0x60));
    D_801295E4 = osGetCount();
    D_801295EC = D_801295E4;
    if (D_800CFEE0 != 0) {
        drawScoreProgressBars(((s32 *(*)) &gDisplayListHead));
    }
    D_801295E0 = D_801295E4;
    sp28 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp28 + 0)) = 0xE9000000;
    (*(s32 *)((s8 *)sp28 + 4)) = 0;
    sp24 = ((s32 *) gDisplayListHead);
    gDisplayListHead += 2;
    (*(s32 *)((s8 *)sp24 + 0)) = 0xDF000000;
    (*(s32 *)((s8 *)sp24 + 4)) = 0;
    updateEndScrollerDisplayListHighWaterMarks();
    checkDisplayListCapacity();
    checkVertexListCapacity();
    (*(s32 *)((s8 *)sp6C + 0x44)) = (s32) ((s32) ((s32 *) gDisplayListHead) - *((s32 *)((s8 *)((char (*)) &displayListReservedEntries) + (gEndScrollerPlayerIndex * 4))));
    (*(s32 *)((s8 *)sp6C + 4)) = 0;
    (*(s32 *)((s8 *)sp6C + 0)) = 0;
    (*(s64 *)((s8 *)sp6C + 96)) = 0;
    osSendMesg(getAudioManagerBufferCount(audioManagerThreadStack), sp6C, 1);
    gAssetTransferWriteCount += 1;
    (*(s64 *)((s8 *)(*(s32 **)((s8 *)sp6C + 0x54)) + 0x10)) = osGetTime();
    D_800CFED8 += 1;
}



#ifndef M2C_DEFINES
#define M2C_DEFINES




#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#endif




s32 appendWonderViewerRenderCommands(u8 *arg0, s32 arg1);

void *updateWonderScene(void *arg0);
s32 osCreateMesgQueue();
s32 osDpSetNextBuffer();
s64 osGetTime();
s32 osRecvMesg();
s32 osSetEventMesg();
s32 osSpTaskLoad();
s32 osSpTaskStartGo();
s32 osViSetEvent();

s32 osWritebackDCacheAll();
extern s32 D_80000400;
extern u8 gWonderViewerConfig;
extern u8 wonderAssetLoadComplete;
extern s32 D_800CFD50;
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern char D_800CFD70[];
extern s32 D_800CFED8;
extern s32 D_800E1FA0;
extern u16 gEndScrollerPlayerIndex;
extern M2C_UNK displayListReservedEntries;
extern s32 gDisplayListHead;
extern M2C_UNK vertexListReservedEntries;
extern s32 gVertexListHead;
extern char D_800E20D8[];
extern char D_800E20F0[];
extern char D_800E2108[];
extern s32 D_800E2110;
extern s32 D_800E2118;
extern char D_800E2120[];
extern char D_800E2124[];
extern char D_800E2128[];
extern s32 D_800E31C0;
extern s16 D_8038AD00;

void runDisplayListTaskLoop(void) {
    u8 *sp5C;
    u8 *sp58;
    u8 *sp54;
    u8 *sp50;
    u8 *sp4C;
    u8 *sp48;
    u8 *sp44;
    u8 *sp40;
    u8 *sp3C;
    u8 *sp38;
    u8 *sp34;
    u8 *sp30;
    u8 *sp2C;
    u8 *sp28;
    u8 *sp24;
    u8 *sp20;
    u8 *sp1C;

    osCreateMesgQueue(D_800E20D8, D_800E2120, 1);
    osSetEventMesg(4, D_800E20D8, 0);
    osCreateMesgQueue(D_800E20F0, D_800E2124, 1);
    osSetEventMesg(9, D_800E20F0, 0);
    osCreateMesgQueue(D_800E2108, D_800E2128, 1);
    osViSetEvent(D_800E2108, 0, 1);
    while (1) {
    sp5C = (gEndScrollerPlayerIndex * 0x68) + ((char (*)) &D_800E1FA0);
    M2C_FIELD(M2C_FIELD(sp5C, s32 **, 0x54), s64 *, 8) = osGetTime();
    sp58 = (u8 *) *((s32 *)((s8 *)((char (*)) &displayListReservedEntries) + (gEndScrollerPlayerIndex * 4)));
    gDisplayListHead = sp58;
    gVertexListHead = *((s32 *)((s8 *)((char (*)) &vertexListReservedEntries) + (gEndScrollerPlayerIndex * 4)));
    gDisplayListHead = sp58 + 8;
    M2C_FIELD(sp58, s32 *, 0) = 0xDB060000;
    M2C_FIELD(sp58, s32 *, 4) = 0;
    sp54 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp54, s32 *, 0) = 0xDB060008;
    M2C_FIELD(sp54, s32 **, 4) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + ((char (*)) &D_8038AD00));
    sp50 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp50, s32 *, 0) = 0xDB06000C;
    M2C_FIELD(sp50, s32 **, 4) = (void *) ((s32 *)((s8 *)((char (*)) &D_80000400) + 0x80000000));
    if (wonderAssetLoadComplete != 0) {
        gDisplayListHead = (u8 *) appendWonderViewerRenderCommands(((u8 *) gDisplayListHead), gEndScrollerPlayerIndex);
    }
    if (gWonderViewerConfig != 0) {
        gDisplayListHead = (u8 *) appendWonderHallBackgroundCommands(((u8 *) gDisplayListHead), gEndScrollerPlayerIndex);
    }
    sp4C = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp4C, s32 *, 0) = 0xE7000000;
    M2C_FIELD(sp4C, s32 *, 4) = 0;
    sp48 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp48, s32 *, 0) = (s32) (((D_800CFD50 - 1) & 0xFFF) | 0xFF100000);
    M2C_FIELD(sp48, s32 **, 4) = (void *) ((gEndScrollerPlayerIndex * 0x3A980) + 0x80000000 + ((char (*)) &D_8038AD00));
    sp44 = ((u8 *) gDisplayListHead); gDisplayListHead += 8; M2C_FIELD(sp44, s32 *, 0) = (s32) ((((s32) ((f32) D_800CFD60 * 4.0f) & 0xFFF) << 0xC) | 0xED000000 | ((s32) ((f32) D_800CFD64 * 4.0f) & 0xFFF));
    M2C_FIELD(sp44, s32 *, 4) = (s32) ((((s32) ((f32) (D_800CFD68 - 1) * 4.0f) & 0xFFF) << 0xC) | ((s32) ((f32) (D_800CFD6C - 1) * 4.0f) & 0xFFF));
    sp40 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp40, s32 *, 0) = 0xFE000000;
    M2C_FIELD(sp40, s32 **, 4) = (void *) ((s32 *)((s8 *)((char (*)) &D_80000400) + 0x80000000));
    sp3C = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp3C, s32 *, 0) = 0xDB040004;
    M2C_FIELD(sp3C, s32 *, 4) = 3;
    sp38 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp38, s32 *, 0) = 0xDB04000C;
    M2C_FIELD(sp38, s32 *, 4) = 3;
    sp34 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp34, s32 *, 0) = 0xDB040014;
    M2C_FIELD(sp34, s32 *, 4) = 0xFFFD;
    sp30 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp30, s32 *, 0) = 0xDB04001C;
    M2C_FIELD(sp30, s32 *, 4) = 0xFFFD;
    sp2C = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp2C, s32 *, 0) = 0xD9D0F9FA;
    M2C_FIELD(sp2C, s32 *, 4) = 0;
    sp28 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp28, s32 *, 0) = 0xD9FFFFFF;
    M2C_FIELD(sp28, s32 *, 4) = 0x220005;
    sp24 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp24, s32 *, 0) = 0xDE000000;
    M2C_FIELD(sp24, s32 **, 4) = D_800CFD70;
    gDisplayListHead = (u8 *) updateWonderScene(((u8 *) gDisplayListHead));
    sp20 = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp20, s32 *, 0) = 0xE9000000;
    M2C_FIELD(sp20, s32 *, 4) = 0;
    sp1C = ((u8 *) gDisplayListHead);
    gDisplayListHead += 8;
    M2C_FIELD(sp1C, s32 *, 0) = 0xDF000000;
    M2C_FIELD(sp1C, s32 *, 4) = 0;
    updateEndScrollerDisplayListHighWaterMarks();
    checkDisplayListCapacity();
    checkVertexListCapacity();
    M2C_FIELD(sp5C, s32 *, 0x44) = (s32) (((u8 *) gDisplayListHead) - *((s32 *)((s8 *)((char (*)) &displayListReservedEntries) + (gEndScrollerPlayerIndex * 4))));
    M2C_FIELD(sp5C, s32 *, 4) = 0;
    M2C_FIELD(sp5C, s32 *, 0) = 0;
    M2C_FIELD(sp5C, s64 *, 0x60) = 0;
    osWritebackDCacheAll();
    osSpTaskLoad(sp5C + 0x10);
    osSpTaskStartGo(sp5C + 0x10);
    osRecvMesg(D_800E20D8, 0, 1);
    osDpSetNextBuffer(((char (*)) &D_800E31C0), *(u64 *)((s8 *)((char (*)) &D_800E31C0) + 8));
    osRecvMesg(D_800E20F0, 0, 1);
    osViSwapBuffer((gEndScrollerPlayerIndex * 0x3A980) + ((char (*)) &D_8038AD00));
    if (D_800E2110 >= D_800E2118) {
        osRecvMesg(D_800E2108, 0, 1);
    }
    osRecvMesg(D_800E2108, 0, 1);
    gEndScrollerPlayerIndex ^= 1;
    M2C_FIELD(M2C_FIELD(sp5C, s32 **, 0x54), s64 *, 0x10) = osGetTime();
    D_800CFED8 += 1;
    }
}


typedef struct {
    s32 f[20];
} S_Copy80;

s32 applyPendingVideoMode();
s32 setVideoModeConfigActive();
s32 selectHighResolutionVideoMode();
s32 copyVideoModeSettings();
s32 initializeBackdropScene();
s32 configureVideoHeapBounds();
s32 initializeScrollerAssetEntries();
s32 debugPrint();
s32 osRecvMesg();
s32 osViSetMode();
void setVideoModeParameters(S_Copy80 arg);
extern s32 D_800CFD50;
extern s32 D_800CFD54;
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern s8 D_800CFE20;
extern char D_800D9570[];
extern char D_800DA6F0[];
extern char D_800DC060[];
extern char D_800DC068[];
extern char D_800DC070[];
extern char D_800DC078[];
extern char D_800DC080[];
extern char D_800DC088[];
extern s32 D_8010BB08;
extern s32 D_80120EB4;
extern char D_8012F7D0[];
extern char D_A8190[];
extern char D_ADAE0[];

/**
 * Initializes the video mode and display dimensions, then waits indefinitely for video messages.
 */
void initializeVideoOutput(void) {
    s32 sp5C;

    sp5C = 0;
    copyVideoModeSettings();
    debugPrint(D_800DC060);
    osViSetMode(D_800D9570 + 0xA0);
    debugPrint(D_800DC068);
    D_800CFE20 = 1;
    debugPrint(D_800DC070);
    configureVideoHeapBounds(D_8012F7D0, D_80120EB4 - (s32) &D_8012F7D0);
    initializeScrollerAssetEntries(D_A8190, D_ADAE0);
    initializeBackdropScene(1);
    debugPrint(D_800DC078);
    selectHighResolutionVideoMode();
    setVideoModeParameters(*(S_Copy80 *)D_800DA6F0);
    D_800CFD50 = 0x190;
    D_800CFD54 = 0x12C;
    D_800CFD60 = 0;
    D_800CFD64 = 0;
    D_800CFD68 = 0x190;
    D_800CFD6C = 0x12C;
    debugPrint(D_800DC080);
    setVideoModeConfigActive(0x190, 0x12C);
    applyPendingVideoMode();
loop_1:
    osRecvMesg(((char (*)) &D_8010BB08), &sp5C, 1);
    debugPrint(D_800DC088);
    goto loop_1;
}
