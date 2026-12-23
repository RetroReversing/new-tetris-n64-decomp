extern f64 D_800E12D0;
f32 cosineApproximation(f32);
f32 sineApproximation(f32);

void func_800B036C(f32 *m, f32 a, f32 b, f32 c) {
    f32 s0, c0, s1, c1, s2, c2;

    a = (f32)((f64)a * D_800E12D0);
    b = (f32)((f64)b * D_800E12D0);
    c = (f32)((f64)c * D_800E12D0);
    s0 = sineApproximation(a);
    s1 = sineApproximation(b);
    s2 = sineApproximation(c);
    c0 = cosineApproximation(a);
    c1 = cosineApproximation(b);
    c2 = cosineApproximation(c);
    m[0] = s0*s2 + c0*c1*c2;
    m[4] = -s0*c2 + c0*c1*s2;
    m[8] = c0*s1;
    m[1] = s1*c2;
    m[5] = s1*s2;
    m[9] = -c1;
    m[2] = -c0*s2 + s0*c1*c2;
    m[6] = c0*c2 + s0*c1*s2;
    m[10] = s0*s1;
}
