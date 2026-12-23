extern void bzero(void *, s32);
extern void updateEepromBuffer(void *, s32);
extern s32 eepromSize;

void func_8007BB54(s32 arg0, void *arg1) {
    s32 sp1C;

    bzero((void *)arg0, eepromSize);
    for (sp1C = 0; sp1C < eepromSize; sp1C++) {
        *(u8 *)(*(u8 **)((u8 *)arg1 + 0x25B0) + sp1C) = 1;
    }
    *(s8 *)(arg0 + eepromSize - 2) = 0x69;
    *(s8 *)(arg0 + eepromSize - 1) = 0;
    *(s8 *)(arg0 + eepromSize - 3) = 0;
    *(s8 *)(arg0 + eepromSize - 4) = 0;
    *(s8 *)(arg0 + eepromSize - 5) = 0;
    *(s8 *)(arg0 + eepromSize - 6) = 0;
    updateEepromBuffer(arg1, arg0);
    if (*(u8 *)((u8 *)arg1 + 0x25B9) != 0) {
        do {
        } while (*(u8 *)((u8 *)arg1 + 0x25B9) != 0);
    }
}
