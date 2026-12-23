/**
 * Stores a 32-bit state value at byte offset 212 in the supplied game state block.
 */
void setGameStateWordAtOffset212(char *gameState, int stateValue) { *(int *)(gameState + (212)) = stateValue; }
