#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void setActivePlayerVisualState(u8 *arg0, u8 arg1);
void setVisualStateForActivePlayers(void *arg0, u8 arg1);
extern u8 numberOfActivePlayers;

/**
 * Sets several visual state bytes and clears related per player data for every active player.
 */
void func_80050B54(u8 *arg0, u8 arg1) {
    register s32 var_s0;

    var_s0 = 0;
    if (var_s0 < (s32)numberOfActivePlayers) {
        do {
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x844) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x3BC6) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x3BBA) = arg1;
            setVisualStateForActivePlayers(*(u8 **)(arg0 + 0xE12C + var_s0 * 4) + 0x3BCC, arg1);
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x5210) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x5729) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x5C58) = arg1;
            *(u8 *)(*(u8 **)(arg0 + var_s0 * 4 + 0xE12C) + 0x6171) = arg1;
            setActivePlayerVisualState(*(u8 **)(arg0 + 0xE12C + var_s0 * 4) + 0x44C, arg1);
            var_s0++;
        } while (var_s0 < (s32)numberOfActivePlayers);
    }
}

