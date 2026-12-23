#include "decompdecomp_sync_dfbe1a8dfe26ea8ffcb0.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

typedef struct {
    u8 unk0[4];
    void *queue;
    s32 a;
    s32 b;
    s32 c;
    s32 d;
} OSIoBlock;

s32 osEPiStartDma(s32, OSIoBlock *, M2C_UNK);
M2C_UNK osInvalDCache(s32, s32);
M2C_UNK osPiStartDma(OSIoBlock *, M2C_UNK, M2C_UNK, s32, s32, s32, M2C_UNK *);
M2C_UNK osRecvMesg(M2C_UNK *, M2C_UNK **, M2C_UNK);
M2C_UNK osSendMesg(s32, void *, M2C_UNK);
M2C_UNK osWritebackDCache(s32, s32);
extern M2C_UNK gEepromRequestQueue;
extern M2C_UNK D_8012CA48;
extern s32 D_8012CADC;

/**
 * Runs the PI DMA worker loop, handling cache maintenance and RAM or cartridge transfers before
 * sending each request's completion message.
 */
void func_800ABE00(void) {
    OSIoBlock dmaIoBlock;
    void *completionMessage;
    void *request;
    OSIoBlock deviceIoBlock;

loop_1:
    osRecvMesg(&gEepromRequestQueue, &request, 1);
    switch (M2C_FIELD(request, u8 *, 0xC)) {
        case 0:
            osInvalDCache(M2C_FIELD(request, s32 *, 4), M2C_FIELD(request, s32 *, 8));
            osPiStartDma(&dmaIoBlock, 0, 0, M2C_FIELD(request, s32 *, 0), M2C_FIELD(request, s32 *, 4), M2C_FIELD(request, s32 *, 8), &D_8012CA48);
            osRecvMesg(&D_8012CA48, &completionMessage, 1);
            break;
        case 1:
            osWritebackDCache(M2C_FIELD(request, s32 *, 0), M2C_FIELD(request, s32 *, 8));
            ((u8 *)&deviceIoBlock)[2] = 0;
            deviceIoBlock.queue = &D_8012CA48;
            deviceIoBlock.a = M2C_FIELD(request, s32 *, 0);
            deviceIoBlock.b = M2C_FIELD(request, s32 *, 4);
            deviceIoBlock.c = M2C_FIELD(request, s32 *, 8);
            M2C_FIELD(request, s32 *, 8) = osEPiStartDma(D_8012CADC, &deviceIoBlock, 0);
            osRecvMesg(&D_8012CA48, NULL, 1);
            break;
        case 2:
            osWritebackDCache(M2C_FIELD(request, s32 *, 0), M2C_FIELD(request, s32 *, 8));
            ((u8 *)&deviceIoBlock)[2] = 0;
            deviceIoBlock.queue = &D_8012CA48;
            deviceIoBlock.a = M2C_FIELD(request, s32 *, 0);
            deviceIoBlock.b = M2C_FIELD(request, s32 *, 4);
            deviceIoBlock.c = M2C_FIELD(request, s32 *, 8);
            M2C_FIELD(request, s32 *, 8) = osEPiStartDma(D_8012CADC, &deviceIoBlock, 1);
            osRecvMesg(&D_8012CA48, NULL, 1);
            break;
    }
    osSendMesg(M2C_FIELD(request, s32 *, 0x10), request, 1);
    goto loop_1;
}
