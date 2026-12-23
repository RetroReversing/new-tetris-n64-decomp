/**
 * Stores the supplied byte value at the start of a buffer. It is shared by game setup, menu selection
 * reset, and player piece initialization.
 */
void storeByteAtOffsetZero(char *destination, int byteValue) { *(char *)(destination + (0)) = byteValue; }
