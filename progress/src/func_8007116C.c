extern void *gTrailGeometryState;
extern s32 *D_8011FC4C;
extern s32 func_8006F39C(void);
extern s32 transformTileStripVertices(void);
extern s32 func_8006F7E8(void);

void func_8007116C(u8 arg0) {
    *(s8 *)((s8 *)gTrailGeometryState + 0x1E) = arg0;
    switch (arg0) {
        case 0:
            D_8011FC4C = &func_8006F39C;
            return;
        case 1:
            D_8011FC4C = &transformTileStripVertices;
            return;
    }
    D_8011FC4C = &func_8006F7E8;
}
