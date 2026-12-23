s32 func_80066D8C();
extern void *D_8011FB70;

/**
 * Checks three rows around the target for an occupied piece cell that has no neighboring cells
 * directly left, right, above, or below.
 */
u8 hasSidewaysPieceOpening(s32 piece, s8 targetRow, s32 unused) {
    register s8 columnOffset;
    register s8 row;
    register s8 rowOffset;
    u8 foundOpening;

    if (*(u8 *)((s8 *)D_8011FB70 + 0) != 1) {
        return 0U;
    }
    foundOpening = 0;
    rowOffset = (s8)(targetRow - *(s8 *)((s8 *)D_8011FB70 + 0x12));
    for (row = (s8)(rowOffset - 1); row < rowOffset + 2; row = (s8)(row + 1)) {
        if (func_80066D8C(D_8011FB70, 0, row, 0) != 0) {
            for (columnOffset = -2; columnOffset < 2; columnOffset = (s8)(columnOffset + 1)) {
                if (columnOffset != 0 &&
                    func_80066D8C(D_8011FB70, 0, row, columnOffset) != 0 &&
                    func_80066D8C(D_8011FB70, -1, row, columnOffset) == 0 &&
                    func_80066D8C(D_8011FB70, 1, row, columnOffset) == 0 &&
                    func_80066D8C(D_8011FB70, 0, row - 1, columnOffset) == 0 &&
                    func_80066D8C(D_8011FB70, 0, row + 1, columnOffset) == 0) {
                    foundOpening = 1;
                    break;
                }
            }
            if (foundOpening != 0) {
                break;
            }
        }
    }
    return foundOpening;
}
