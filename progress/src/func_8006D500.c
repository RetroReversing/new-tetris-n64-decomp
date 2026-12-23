typedef struct { u16 pad0; u8 field_2; u8 pad3; void *next; } Node;
u8 getNextAvailableId(s32);
s32 func_80050800(s32, u8);
s32 func_80050840(s32, u8);
extern u8 *boardPieceRows;

void func_8006D500(Node *arg0) {
    register Node *var_s0;
    if (arg0->next == arg0) return;
    func_80050840((s32)(boardPieceRows + 0x1608), arg0->field_2);
    arg0->field_2 = getNextAvailableId((s32)(boardPieceRows + 0x1608));
    func_80050800((s32)(boardPieceRows + 0x1608), arg0->field_2);
    var_s0 = arg0;
    do {
        var_s0 = var_s0->next;
    } while (var_s0->next != arg0);
    var_s0->next = arg0->next;
    arg0->next = arg0;
}
