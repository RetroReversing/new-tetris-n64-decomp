/* adapted from similar verified C in buildObjectRotationMatrix (matched), with its names changed by decompdecomp */
void buildRotationMatrix(s32, f32, f32, f32);

/**
 * Builds a second rotation matrix for the object, stored at byte offset 0x4C.
 */
void buildObjectSecondaryRotationMatrix(s32 object, f32 xRotation, f32 yRotation, f32 zRotation) {
    buildRotationMatrix(object + 0x4C, xRotation, yRotation, zRotation);
}
