#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
extern s32 getPieceBoundingHeight(s32);
extern s32 findTopmostPieceRow(s32);
extern void initializePieceSpinVelocity(void *, s32, s32, s32, s32);
extern void reportGameError(u8 *, void *);
extern s32 findFirstSettledGarbageRow(void);
extern s32 findHighestSettledGarbageRow(void);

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

    playerCount = getPieceBoundingHeight(*(s32 *)&keySpin[4]);
    playerIndex = findTopmostPieceRow(*(s32 *)&keySpin[4]);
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
        keySpin[0x66] = findFirstSettledGarbageRow();
        keySpin[0x67] = findHighestSettledGarbageRow();
    } else if (leftPulseEnabled != 0) {
        keySpin[0x66] = findFirstSettledGarbageRow();
        keySpin[0x67] = leftPulsePlayer;
    } else {
        keySpin[0x66] = rightPulsePlayer;
        keySpin[0x67] = findHighestSettledGarbageRow();
    }
    keySpin[0] = 6;
    keySpin[1] = 0;
    keySpin[2] = 0;
}

