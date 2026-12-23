void updateHeldPieceAudioMorphs(s32, s32);
void func_800655C4(s32, s32);

void advancePiecePositionAnimations(s32 arg0, s32 arg1) {
    register s32 var_s0;

    func_800655C4(arg0 + 0x500, arg1);
    var_s0 = arg1;
    if (var_s0 > 0) {
        do {
            updateHeldPieceAudioMorphs(arg0 + 8, arg1);
            var_s0 -= 1;
        } while (var_s0 > 0);
    }
}
