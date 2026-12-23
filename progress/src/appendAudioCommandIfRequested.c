typedef struct {
    u8 padding[0x14];
    s32 count;
    s32 reserved;
    s32 *commands;
} AudioCommandList;

/** Appends a command value when the request kind is 2. The audio callers use this to add command data to a list. */
s32 appendAudioCommandIfRequested(AudioCommandList *list, s32 requestKind, s32 commandValue) {
    s32 *commands = list->commands;
    if (requestKind == 2) {
        commands[list->count] = commandValue;
        list->count++;
    }
    return 0;
}
