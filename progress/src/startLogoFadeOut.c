extern f32 logoFadeOutRate;
extern f32 logoFadeOutAlpha;

/**
 * Starts a logo fade out by setting the fade rate to the reciprocal of its duration and resetting the
 * alpha to 1.0.
 */
void startLogoFadeOut(f32 fadeDuration) {
    logoFadeOutRate = (f32) (1.0 / (f64) fadeDuration);
    logoFadeOutAlpha = 1.0f;
}
