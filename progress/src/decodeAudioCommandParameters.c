s32 func_8008C0E0(void *);
s32 readBigEndianAudioWord(void *);

/** Decodes three 32-bit and two 16-bit values from an audio command stream into the output record. */
void decodeAudioCommandParameters(u8 *commandBytes, void *decodedParameters) {
    *(s32 *)((s8 *)decodedParameters + 0) = readBigEndianAudioWord(commandBytes);
    commandBytes += 4;
    *(s32 *)((s8 *)decodedParameters + 4) = readBigEndianAudioWord(commandBytes);
    commandBytes += 4;
    *(s32 *)((s8 *)decodedParameters + 8) = readBigEndianAudioWord(commandBytes);
    commandBytes += 4;
    *(s16 *)((s8 *)decodedParameters + 0xC) = func_8008C0E0(commandBytes);
    commandBytes += 2;
    *(s16 *)((s8 *)decodedParameters + 0xE) = func_8008C0E0(commandBytes);
    commandBytes += 2;
}
