typedef struct { s16 a, b; } H4;

extern void projectTrailVertex(s32, s32, H4 *);

s32 hasPiecePositionChanged(s32 arg0, s32 arg1) {
    register s32 var_s0;
    H4 sp20;

    for (var_s0 = 0; var_s0 < 4; var_s0++) {
        projectTrailVertex(arg0, var_s0, &sp20);
        if (sp20.b < arg1) {
            return 1;
        }
    }
    return 0;
}
