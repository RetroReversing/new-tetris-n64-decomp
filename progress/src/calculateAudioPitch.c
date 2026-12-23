void audioDebugPrint();
extern char audioPitchOutOfRangeFormat[];
extern char audioNegativePitchWarning[];
extern f64 audioPitchScaleBase;
extern f64 audioPitchScaleMultiplier;
extern f64 audioPitchScaleDivisor;

/**
 * Converts a positive pitch period into the audio engine's playback pitch. It reports out-of-range or
 * negative results and returns a nonnegative value capped at 1.0.
 */
f32 calculateAudioPitch(s16 pitchPeriod) {
    f32 pitch;

    if (pitchPeriod <= 0) {
        return 0.0f;
    }
    pitch = (f32) ((audioPitchScaleBase / (f64) (f32) (0xDA7A68 / pitchPeriod) * audioPitchScaleMultiplier) / audioPitchScaleDivisor);
    if ((f64) pitch >= 2.0) {
        audioDebugPrint(&audioPitchOutOfRangeFormat, (f64) pitch);
        pitch = 1.0f;
    }
    if ((f64) pitch < 0.0) {
        pitch = (f32) ((f64) pitch * -1.0);
        audioDebugPrint(&audioNegativePitchWarning);
    }
    return pitch;
}
