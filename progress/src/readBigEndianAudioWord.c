/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 readBigEndianAudioWord(AudioBigEndianWordBytes *bytes) {
    return (bytes->mostSignificantByte << 0x18) +
           (bytes->leastSignificantByte +
            (bytes->secondByte << 8) +
            (bytes->thirdByte << 0x10));
}
