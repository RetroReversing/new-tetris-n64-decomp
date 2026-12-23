void buildRotationMatrix(s32, f32, f32, f32);

/**
 * Builds the object's rotation matrix using the supplied x, y, and z angles.
 */
void buildObjectRotationMatrix(s32 object, f32 xRotation, f32 yRotation, f32 zRotation) {
    buildRotationMatrix(object + 0xC, xRotation, yRotation, zRotation);
}
