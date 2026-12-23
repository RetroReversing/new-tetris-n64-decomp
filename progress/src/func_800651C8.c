typedef struct { s16 a, b; } H4;

extern void projectTrailVertex(s32, s32, H4 *);
extern s32 hasClearanceForPiecePosition(s16, s16);

s32 func_800651C8(s32 arg0) {
    register s32 var_s0;
    H4 sp20;

    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        projectTrailVertex(arg0, var_s0, &sp20);
        if (hasClearanceForPiecePosition(sp20.a, sp20.b) == 0) {
            return 0;
        }
    }
    return 1;
}
