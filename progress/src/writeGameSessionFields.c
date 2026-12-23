typedef struct { char b[4]; } U4;
/**
 * Writes a four byte value followed by a 16 bit value into the game session record.
 */
void writeGameSessionFields(u8 *sessionFields, U4 fourByteValue, s16 shortValue) {
    *(U4 *)sessionFields = fourByteValue;
    *(s16 *)(sessionFields + 4) = shortValue;
}
