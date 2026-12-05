f32 func_800B10C0(void);
extern f64 D_800E12E0;

f32 func_800B110C(f32 arg0) {
    f32 temp_fv1;
    f64 temp_fa0;

    temp_fv1 = (f32) fabs(((f64) func_800B10C0() * D_800E12E0) + (f64) arg0);
    temp_fa0 = (f64) temp_fv1;
    if (temp_fa0 > 1.0) {
        return 0.0f;
    }
    if (temp_fa0 < 0.5) {
        return 1.0f;
    }
    return (f32) (1.0 - (2.0 * (f64) (f32) ((f64) temp_fv1 - 0.5)));
}
