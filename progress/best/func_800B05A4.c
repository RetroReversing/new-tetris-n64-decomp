void func_800B05A4(f32 *a) {
    f32 s1, s2, s3, x1, y1, z1, x2, y2, z2, x3, y3, z3;

    x1 = a[0]; y1 = a[1]; z1 = a[2];
    s1 = sqrtf(x1*x1 + y1*y1 + z1*z1);
    x2 = a[4]; y2 = a[5]; z2 = a[6];
    s2 = sqrtf(x2*x2 + y2*y2 + z2*z2);
    x3 = a[8]; y3 = a[9]; z3 = a[10];
    s3 = sqrtf(x3*x3 + y3*y3 + z3*z3);
    s1 = 1.0 / s1; s2 = 1.0 / s2; s3 = 1.0 / s3;
    a[0] = x1*s1; a[1] = y1*s1; a[2] = z1*s1;
    a[4] = x2*s2; a[5] = y2*s2; a[6] = z2*s2;
    a[8] = x3*s3; a[9] = y3*s3; a[10] = z3*s3;
}
