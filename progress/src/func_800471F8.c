void drawLevelSelectPanel(void);
void func_80047014(void);
void func_80047064(void);
void func_80057460(void *, s32, s32, s32, s32, s32, s32, s32, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
extern u8 *D_800CFB5C;
extern s32 D_800E1F80;
extern s32 D_800E1F84;
extern s32 D_800E20C0;

void func_800471F8(void) {
    register u8 *temp_s0 = D_800CFB5C;

    if (temp_s0 != NULL) {
        if (*temp_s0 == 0) {
            func_80047014();
            return;
        }
        if (*temp_s0 == 1) {
            func_80047064();
            return;
        }
        if ((*temp_s0 == 2) || (*temp_s0 == 3)) {
            beginDisplayListBatch((void **)&D_800E20C0);
            func_80057460(&D_800E20C0, D_800E1F80, D_800E1F84, 0, 0, 0xFF, 0xFF, 0xFF, 0xFF);
            finishDisplayListBatch((void **)&D_800E20C0);
            return;
        }
        drawLevelSelectPanel();
    }
}
