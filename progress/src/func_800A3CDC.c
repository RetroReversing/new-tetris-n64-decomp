typedef struct { f32 m[4][4]; } M4x4;
void multiply3x3Matrices(void *arg0, void *arg1, void *arg2);
void buildQuaternionRotationMatrix(void *arg0, void *arg1, f32 arg2);

void func_800A3CDC(u8 *arg0, void *arg1, f32 arg2) {
    M4x4 sp60;
    M4x4 sp20;
    buildQuaternionRotationMatrix(&sp60, arg1, arg2);
    sp20 = *(M4x4 *)(arg0 + 0xC);
    multiply3x3Matrices(arg0 + 0xC, &sp60, &sp20);
}
