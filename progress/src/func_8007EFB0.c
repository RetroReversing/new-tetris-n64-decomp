/* identical to startLogoFadeIn (matched), with its names changed by decompdecomp */
extern f32 logoFadeInRate;
extern f32 logoFadeInProgress;

void func_8007EFB0(f32 arg0) {
    logoFadeInRate = (f32) (1.0 / (f64) arg0);
    logoFadeInProgress = 0.0f;
}
