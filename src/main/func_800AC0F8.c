#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { u32 *next; u8 type; u8 latency; u8 pageSize; u8 relDuration; u8 pulse; u8 domain; u32 baseAddress; u32 speed; u8 transferInfo[0x60]; } PiHandle;
extern s32 bzero();
extern s32 osEPiLinkHandle(PiHandle *);
extern s32 debugPrint();
extern s32 D_800E1150;
extern PiHandle D_8012CA68;
extern PiHandle *D_8012CADC;

/**
 * Initializes the SRAM PI handle once, links it with the operating system, and selects it as the
 * active PI handle. If the SRAM base address is already set, it only refreshes the active handle
 * pointer.
 */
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
    debugPrint(&D_800E1150, D_8012CADC);
}

