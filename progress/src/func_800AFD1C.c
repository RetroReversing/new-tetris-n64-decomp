void audioDebugPrint();
extern char D_800E1200[];
extern char D_800E1204[];
extern char D_800E1230[];
extern char D_800E125C[];
extern char D_800E1288[];

void func_800AFD1C(void *arg0) {
    register f32 *p = (f32 *)arg0;

    audioDebugPrint(&D_800E1200);
    audioDebugPrint(&D_800E1204, p[0], p[4], p[8], p[12]);
    audioDebugPrint(&D_800E1230, p[1], p[5], p[9], p[13]);
    audioDebugPrint(&D_800E125C, p[2], p[6], p[10], p[14]);
    audioDebugPrint(&D_800E1288, p[3], p[7], p[11], p[15]);
}
