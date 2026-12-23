#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { u16 pad0; u8 field_2; u8 pad3; void *next; } Node;
u8 getNextAvailableId(s32);
s32 func_80050800(s32, u8);
s32 func_80050840(s32, u8);
extern u8 *boardColumnCellPointers;

/**
 * Updates the board's piece ID, unlinks the piece node from its circular list, and resets its next
 * pointer to itself.
 */
void func_8006D500(Node *pieceNode) {
    register Node *lastNode;
    if (pieceNode->next == pieceNode) return;
    func_80050840((s32)(boardColumnCellPointers + 0x1608), pieceNode->field_2);
    pieceNode->field_2 = getNextAvailableId((s32)(boardColumnCellPointers + 0x1608));
    func_80050800((s32)(boardColumnCellPointers + 0x1608), pieceNode->field_2);
    lastNode = pieceNode;
    do {
        lastNode = lastNode->next;
    } while (lastNode->next != pieceNode);
    lastNode->next = pieceNode->next;
    pieceNode->next = pieceNode;
}
