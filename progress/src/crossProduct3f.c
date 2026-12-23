typedef struct {
    f32 m0;
    f32 m4;
    f32 m8;
} Vector3f;

/** Writes the cross product of the two input vectors to the output vector. */
void crossProduct3f(Vector3f *result, Vector3f *left, Vector3f *right) {
    result->m0 = (f32)((left->m4 * right->m8) - (right->m4 * left->m8));
    result->m4 = (f32)((left->m8 * right->m0) - (right->m8 * left->m0));
    result->m8 = (f32)((left->m0 * right->m4) - (right->m0 * left->m4));
}
