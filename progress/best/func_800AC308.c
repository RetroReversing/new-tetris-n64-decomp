extern s32 D_8012CAE0;
extern s32 D_8012CAE4;
extern s32 D_8012CAE8;
extern s32 D_8012CAEC;

void func_800AC308(s32 arg0, s32 arg1) {
    *(s32 *)&D_8012CAE8 = arg0;
    D_8012CAE0 = arg0;
    *(s32 *)&D_8012CAEC = arg1;
    D_8012CAE4 = arg1;
}
