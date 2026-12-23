/**
 * Returns the audio manager buffer index plus 120, mapping the caller's index into the manager's
 * buffer range.
 */
unsigned int getAudioManagerBufferCount(unsigned int bufferIndex, unsigned int unusedArg1, unsigned int unusedArg2, unsigned int unusedArg3) { return bufferIndex + (120); }
