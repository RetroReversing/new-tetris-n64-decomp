extern f32 logoFadeRate;
extern f32 logoFadeAlpha;

/**
 * Sets the logo fade rate to the reciprocal of the requested duration and resets the fade alpha to
 * zero.
 */
void startLogoFadeIn(f32 fadeDuration) {
    logoFadeRate = (f32) (1.0 / (f64) fadeDuration);
    logoFadeAlpha = 0.0f;
}
