s32 updateAudioMorph(s32);

void updateHeldPieceAudioMorphs(s32 arg0, s32 arg1) {
    register s32 i;
    i = 0;
    do {
        updateAudioMorph(0x18 + arg0 + i * 0x138);
        i++;
    } while (i < 4);
}
