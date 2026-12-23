extern u8 *gMultisquareTrailVertices;

void initializeWonderSceneObjectDefaults(void) {
    register u8 *p = gMultisquareTrailVertices;
    p[0] = 1;
    p[0x2919] = 0x14;
}
