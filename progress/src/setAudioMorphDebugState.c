/**
 * Stores the audio morph debug state in the owning audio morph structure. The value is written to the
 * field at offset 304.
 */
void setAudioMorphDebugState(char *audioMorphState, int debugState) { *(int *)(audioMorphState + (304)) = debugState; }
