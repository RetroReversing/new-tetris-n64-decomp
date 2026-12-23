typedef struct S_8011FB70 {
    char pad0[0xA];
    u8 mA;
    char padB[0x6];
    s8 m11;
    s8 m12;
    u8 m13;
} S_8011FB70;

extern void *gCurrentFallingPiece;
#define G ((S_8011FB70 *)gCurrentFallingPiece)

extern s32 getRotationDistancesToFallingPiece(u8, u8 *, u8 *);
extern s32 hasPieceOpeningAtOffset(s8, u8, u8);
extern s32 tryMoveOrRotateFallingPiece(s32, s32, s32);

typedef struct { u8 x; s8 y; u8 r; s8 dir; } Node;
typedef struct { s8 n; Node e[1]; } Path;
s32 searchFallingPiecePath(Path *arg0, u8 arg1, u8 arg2, u8 arg3) {
    register s32 temp_s0;
    register u8 var_s1;
    register s8 save11, save12, saveA;
    register Node *p;
    u8 sp43, sp42;

    p = &arg0->e[arg0->n];
    G->m11 = p->x;
    G->m12 = p->y;
    G->mA = p->r;
    var_s1 = 0;
    p = arg0->e;
    while (var_s1 < arg0->n) {
        if ((G->m11 == p->x) && (G->m12 == p->y) && (G->mA == p->r)) return 0;
        var_s1 = var_s1 + 1;
        p++;
    }
    p = &arg0->e[arg0->n];
    temp_s0 = hasPieceOpeningAtOffset(G->m12, G->mA, G->m13) & 0xFF;
    switch (arg1) {
    case 0:
        do {
            var_s1 = tryMoveOrRotateFallingPiece(0, -1, 0);
        } while (var_s1 != 0);
        break;
    case 1:
        do {
            if ((temp_s0 != 0) && (G->m11 == 5)) var_s1 = 0;
            else var_s1 = tryMoveOrRotateFallingPiece(-1, 0, 0);
        } while (var_s1 != 0);
        break;
    case 2:
        do {
            if ((temp_s0 != 0) && (G->m11 == 5)) var_s1 = 0;
            else var_s1 = tryMoveOrRotateFallingPiece(1, 0, 0);
        } while (var_s1 != 0);
        break;
    case 3:
        do {
            if ((temp_s0 != 0) && (G->mA == arg2)) {
                var_s1 = 0;
            } else {
                var_s1 = tryMoveOrRotateFallingPiece(0, 0, 1);
                if (G->mA == p->r) var_s1 = 0;
            }
        } while (var_s1 != 0);
        break;
    case 4:
        do {
            if ((temp_s0 != 0) && (G->mA == arg2)) {
                var_s1 = 0;
            } else {
                var_s1 = tryMoveOrRotateFallingPiece(0, 0, -1);
                if (G->mA == p->r) var_s1 = 0;
            }
        } while (var_s1 != 0);
        break;
    }
    if ((G->m11 == 5) && (G->m12 == 0) && (G->mA == arg2)) return 1;
    if ((G->m11 == p->x) && (G->m12 == p->y) && (G->mA == p->r)) {
        switch (arg1) {
        case 0:
            p->dir = 1;
            return searchFallingPiecePath(arg0, 1, arg2, arg3);
        case 1:
            p->dir = 2;
            return searchFallingPiecePath(arg0, 2, arg2, arg3);
        case 2:
            return 0;
        }
    } else {
        arg0->n += 1;
        if (arg0->n >= 0x10) return 0;
        p = &arg0->e[arg0->n];
        p->x = G->m11;
        p->y = G->m12;
        p->r = G->mA;
        if (hasPieceOpeningAtOffset(G->m12, G->mA, G->m13) != 0) {
            getRotationDistancesToFallingPiece(arg2, &sp43, &sp42);
            if (arg3 == 0) {
                if (G->m11 < 5) { p->dir = 2; return searchFallingPiecePath(arg0, 2, arg2, arg3); }
                if (G->m11 >= 6) { p->dir = 1; return searchFallingPiecePath(arg0, 1, arg2, arg3); }
                if ((sp43 != 0) || (sp42 != 0)) {
                    if (sp43 <= sp42) { p->dir = 3; return searchFallingPiecePath(arg0, 3, arg2, arg3); }
                    p->dir = 4; return searchFallingPiecePath(arg0, 4, arg2, arg3);
                }
                p->dir = 0; return searchFallingPiecePath(arg0, 0, arg2, arg3);
            } else {
                if ((sp43 != 0) || (sp42 != 0)) {
                    if (sp43 <= sp42) { p->dir = 3; return searchFallingPiecePath(arg0, 3, arg2, arg3); }
                    p->dir = 4; return searchFallingPiecePath(arg0, 4, arg2, arg3);
                }
                if (G->m11 < 5) { p->dir = 2; return searchFallingPiecePath(arg0, 2, arg2, arg3); }
                if (G->m11 >= 6) { p->dir = 1; return searchFallingPiecePath(arg0, 1, arg2, arg3); }
                p->dir = 0; return searchFallingPiecePath(arg0, 0, arg2, arg3);
            }
        }
        if (arg1 != 0) {
            p->dir = 0;
            save11 = G->m11; save12 = G->m12; saveA = G->mA;
            if (searchFallingPiecePath(arg0, 0, arg2, arg3) != 0) return 1;
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
        }
        if ((arg1 != 1) && (arg1 != 2)) {
            p->dir = 1;
            save11 = G->m11; save12 = G->m12; saveA = G->mA;
            if (searchFallingPiecePath(arg0, 1, arg2, arg3) != 0) return 1;
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
            p->dir = 2;
            if (searchFallingPiecePath(arg0, 2, arg2, arg3) != 0) return 1;
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
        }
        if ((arg1 != 3) && (arg1 != 4)) {
            getRotationDistancesToFallingPiece(arg2, &sp43, &sp42);
            save11 = G->m11; save12 = G->m12; saveA = G->mA;
            if (sp43 <= sp42) {
                p->dir = 3;
                if (searchFallingPiecePath(arg0, 3, arg2, arg3) != 0) return 1;
            } else {
                p->dir = 4;
                if (searchFallingPiecePath(arg0, 4, arg2, arg3) != 0) return 1;
            }
            G->m11 = save11; G->m12 = save12; G->mA = saveA;
        }
    }
    return 0;
}
