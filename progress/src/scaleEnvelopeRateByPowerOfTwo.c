/**
 * Scales an envelope rate by 2 to the supplied exponent when the exponent is nonzero, then returns the
 * rate.
 */
f64 scaleEnvelopeRateByPowerOfTwo(f64 rate, s32 exponent) {
    s32 scale;
    if (exponent != 0) {
        scale = 1 << exponent;
        rate *= (f64)scale;
    }
    return rate;
}
