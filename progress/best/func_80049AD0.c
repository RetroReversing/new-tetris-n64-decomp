typedef struct {
    s32 f[20];
} S_Copy80;

s32 func_80060E30();
s32 func_8006110C();
s32 func_80061124();
s32 func_800614A8();
s32 func_8007CF40();
s32 func_8007DFC0();
s32 func_800A9E44();
s32 func_800B3BFC();
s32 osRecvMesg();
s32 osViSetMode();
void func_80060D10(S_Copy80 arg);
extern s32 D_800CFD50;
extern s32 D_800CFD54;
extern s32 D_800CFD60;
extern s32 D_800CFD64;
extern s32 D_800CFD68;
extern s32 D_800CFD6C;
extern s8 D_800CFE20;
extern char D_800D9570[];
extern char D_800DA6F0[];
extern char D_800DC060[];
extern char D_800DC068[];
extern char D_800DC070[];
extern char D_800DC078[];
extern char D_800DC080[];
extern char D_800DC088[];
extern char D_8010BB08[];
extern s32 D_80120EB4;
extern char D_8012F7D0[];
extern char D_A8190[];
extern char D_ADAE0[];

void func_80049AD0(void) {
    s32 sp5C;

    sp5C = 0;
    func_800614A8();
    func_800B3BFC(D_800DC060);
    osViSetMode(D_800D9570 + 0xA0);
    func_800B3BFC(D_800DC068);
    D_800CFE20 = 1;
    func_800B3BFC(D_800DC070);
    func_8007DFC0(D_8012F7D0, D_80120EB4 - (s32) &D_8012F7D0);
    func_800A9E44(D_A8190, D_ADAE0);
    func_8007CF40(1);
    func_800B3BFC(D_800DC078);
    func_80061124();
    func_80060D10(*(S_Copy80 *)D_800DA6F0);
    D_800CFD50 = 0x190;
    D_800CFD54 = 0x12C;
    D_800CFD60 = 0;
    D_800CFD64 = 0;
    D_800CFD68 = 0x190;
    D_800CFD6C = 0x12C;
    func_800B3BFC(D_800DC080);
    func_8006110C(0x190, 0x12C);
    func_80060E30();
loop_1:
    osRecvMesg(D_8010BB08, &sp5C, 1);
    func_800B3BFC(D_800DC088);
    goto loop_1;
}
