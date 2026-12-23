extern s32 randomSeeds;
s32 nextRandomNumber(void) {
    return randomSeeds = (randomSeeds * 0x2711) + 0x186A1;
}

