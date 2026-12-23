typedef union {
    s32 value;
    s32 next;
} U_8008ED84;

void relinkAudioListItems(u8 *audioQueue) {
    U_8008ED84 u;
    u.value = *(s32 *)((s8 *)audioQueue + 0x14);
    if (u.value != 0) {
        __repair_rows:
        {
            alUnlink(u.value);
            alLink(u.value, audioQueue + 4);
            u.next = *(s32 *)((s8 *)audioQueue + 0x14);
        }
        if (u.next != 0) goto __repair_rows;
    }
}
