/**
 * Returns the square root of an audio level value.
 */
f32 audioLevelToLinear(f32 audioLevel) {
    return __builtin_sqrtf(audioLevel);
}
