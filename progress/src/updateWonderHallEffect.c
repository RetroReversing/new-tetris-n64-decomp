extern void advanceWonderHallEffect(void *, u8);
extern void func_800690E4(void *, u8);
extern void advanceWonderHallAnimation(void *, u8);
extern void prepareWonderHallPieces(void *, u8);
extern void func_8006942C(void *, u8);
extern void func_800694B0(void *, u8);
extern void reportGameError(char *, char *);
extern char D_800DD5A0[];
extern char D_800DD5B0[];

/**
 * Dispatches the active Wonder Hall effect update, repeats until the effect marks itself complete, and
 * returns its result byte.
 */
u8 updateWonderHallEffect(u8 *effect, u8 playerIndex) {
    do {
        switch (effect[0]) {
        case 0:
        case 1:
            effect[0] = 0;
            effect[2] = 1;
            effect[3] = 1;
            break;
        case 2:
            advanceWonderHallEffect(effect, playerIndex);
            break;
        case 3:
            func_800690E4(effect, playerIndex);
            break;
        case 4:
            advanceWonderHallAnimation(effect, playerIndex);
            break;
        case 5:
            prepareWonderHallPieces(effect, playerIndex);
            break;
        case 6:
            func_8006942C(effect, playerIndex);
            break;
        case 7:
            func_800694B0(effect, playerIndex);
            break;
        default:
            reportGameError(D_800DD5A0, D_800DD5B0);
            break;
        }
    } while (effect[3] == 0);
    return effect[2];
}
