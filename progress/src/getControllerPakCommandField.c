/**
 * Reads and returns the 32-bit command field at byte offset 20 in a controller pak command.
 */
int getControllerPakCommandField(char *command) { return *(int *)(command + (20)); }
