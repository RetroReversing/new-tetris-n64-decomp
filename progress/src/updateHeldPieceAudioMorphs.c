s32 updateAudioMorph(s32);

/**
 * Updates the audio morphs for all four held pieces belonging to a player. Each morph record is
 * addressed at its fixed offset within the player state.
 */
void updateHeldPieceAudioMorphs(s32 playerState, s32 arg1) {
    register s32 i;
    i = 0;
    do {
        updateAudioMorph(0x18 + playerState + i * 0x138);
        i++;
    } while (i < 4);
}
