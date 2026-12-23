void buildLookAtMatrix(s32, f32, f32, s32, f32, f32, f32, f32, f32, f32);
void buildVerticalLookAtMatrix(s32 a0, f32 a1, f32 a2, f32 a3, f32 f4, f32 f5, f32 f6) {
    buildLookAtMatrix(a0, a1, a2, *(s32*)&a3, f4, f5, f6, 0.0f, 1.0f, 0.0f);
}
