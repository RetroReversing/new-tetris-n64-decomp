#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { u32 *next; u8 type; u8 latency; u8 pageSize; u8 relDuration; u8 pulse; u8 domain; u32 baseAddress; u32 speed; u8 transferInfo[0x60]; } PiHandle;
extern s32 bzero();
extern s32 osEPiLinkHandle(PiHandle *);
extern s32 func_800B3BFC();
extern s32 D_800E1150;
extern PiHandle D_8012CA68;
extern PiHandle *D_8012CADC;

void func_800AC0F8(void) {
    if (D_8012CA68.baseAddress == 0xA8000000) {
        D_8012CADC = &D_8012CA68;
        return;
    }
    D_8012CA68.type = 3;
    D_8012CA68.baseAddress = 0xA8000000;
    D_8012CA68.latency = 5;
    D_8012CA68.pulse = 0xC;
    D_8012CA68.pageSize = 0xD;
    D_8012CA68.relDuration = 2;
    D_8012CA68.domain = 1;
    D_8012CA68.speed = 0;
    bzero(&D_8012CA68.transferInfo, 0x60);
    osEPiLinkHandle(&D_8012CA68);
    D_8012CADC = &D_8012CA68;
    func_800B3BFC(&D_800E1150, D_8012CADC);
}

