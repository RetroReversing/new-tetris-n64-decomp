void func_80069E2C(void *);
void finishWonderHallEffects(void *);
void updatePlayerResults(void *);
extern void *D_8011FB90;
void func_80069FB8(void) {
    register u8 *p = D_8011FB90;
    p[1] = 0;
    do {
        p[2] = 1;
        switch (p[0]) {
            case 1: func_80069E2C(p); break;
            case 2: updatePlayerResults(p); break;
            case 3: finishWonderHallEffects(p); break;
        }
    } while (p[2] == 0);
}
