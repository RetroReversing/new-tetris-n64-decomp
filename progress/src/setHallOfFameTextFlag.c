/**
 * Writes a byte-sized flag value to offset 5 of the hall of fame text state.
 */
void setHallOfFameTextFlag(char *textState, int flagValue) { *(char *)(textState + (5)) = flagValue; }
