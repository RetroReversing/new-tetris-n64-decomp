#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern s32 func_80067D1C(s32);
extern s32 func_80067BC0(s32);
extern void initializePieceSpinVelocity(void *, s32, s32, s32, s32);
extern void reportGameError(u8 *, void *);
extern s32 func_8006DCD0(void);
extern s32 func_8006DD1C(void);

/**
 * Selects the left and right players participating in a key-spin pulse, initializes their pulse state,
 * and resets the key-spin object.
 */
void func_8006C318(u8 *keySpin) {
    register s32 playerCount;
    register s32 playerIndex;
    register s32 leftPulseEnabled;
    register s32 rightPulseEnabled;
    register s32 leftPulsePlayer;
    register s32 rightPulsePlayer;

    playerCount = func_80067D1C(*(s32 *)&keySpin[4]);
    playerIndex = func_80067BC0(*(s32 *)&keySpin[4]);
    leftPulseEnabled = 0;
    rightPulseEnabled = 0;
    switch (playerCount) {
    case 1:
        rightPulseEnabled = 1;
        rightPulsePlayer = playerIndex;
        break;
    case 2:
        if (keySpin[9] != 0) { leftPulseEnabled = 1; leftPulsePlayer = playerIndex; }
        if (keySpin[0x1D] != 0) { rightPulseEnabled = 1; rightPulsePlayer = playerIndex + 1; }
        break;
    case 3:
        if (keySpin[9] != 0) { leftPulseEnabled = 1; leftPulsePlayer = playerIndex; }
        if (keySpin[0x31] != 0) { rightPulseEnabled = 1; rightPulsePlayer = playerIndex + 2; }
        if (keySpin[0x1D] != 0) { rightPulseEnabled = 1; rightPulsePlayer = playerIndex + 1; }
        break;
    case 4:
        if (keySpin[9] != 0) { leftPulseEnabled = 1; leftPulsePlayer = playerIndex; }
        if (keySpin[0x1D] != 0) { leftPulseEnabled = 1; leftPulsePlayer = playerIndex + 1; }
        if (keySpin[0x45] != 0) { rightPulseEnabled = 1; rightPulsePlayer = playerIndex + 3; }
        if (keySpin[0x31] != 0) { rightPulseEnabled = 1; rightPulsePlayer = playerIndex + 2; }
        break;
    default:
        reportGameError("KeySpin:InitVPulse", "keyspin.c");
        break;
    }
    initializePieceSpinVelocity(keySpin + 0x59, leftPulseEnabled, leftPulsePlayer, rightPulseEnabled, rightPulsePlayer);
    if (leftPulseEnabled != 0 && rightPulseEnabled != 0) {
        keySpin[0x66] = func_8006DCD0();
        keySpin[0x67] = func_8006DD1C();
    } else if (leftPulseEnabled != 0) {
        keySpin[0x66] = func_8006DCD0();
        keySpin[0x67] = leftPulsePlayer;
    } else {
        keySpin[0x66] = rightPulsePlayer;
        keySpin[0x67] = func_8006DD1C();
    }
    keySpin[0] = 6;
    keySpin[1] = 0;
    keySpin[2] = 0;
}

