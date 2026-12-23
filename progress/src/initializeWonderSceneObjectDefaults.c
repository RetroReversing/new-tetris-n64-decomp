extern u8 *gMultisquareTrailVertices;

/**
 * Initializes the wonder scene trail buffer with its default first and final marker values.
 */
void initializeWonderSceneObjectDefaults(void) {
    register u8 *trailVertices = gMultisquareTrailVertices;
    trailVertices[0] = 1;
    trailVertices[0x2919] = 0x14;
}
