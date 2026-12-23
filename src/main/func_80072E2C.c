#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Stores the supplied byte value at the start of a buffer. It is shared by game setup, menu selection
 * reset, and player piece initialization.
 */
void func_80072E2C(char *destination, int byteValue) { *(char *)(destination + (0)) = byteValue; }
