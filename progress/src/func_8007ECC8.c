extern f32 logoFadeOutRate;
extern f32 logoFadeOutAlpha;

void func_8007ECC8(f32 arg0) {
    logoFadeOutRate = (f32) (1.0 / (f64) arg0);
    logoFadeOutAlpha = 1.0f;
}
