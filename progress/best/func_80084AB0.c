void func_8008777C();
void func_800B3BFC();
void func_800746C0();
s32 func_80074888(s32, s32);
void *func_8007E03C(s32);
void func_8007E328(void *);
s32 func_8007E4A4(void);
void func_80085F8C();
void func_80087784();
extern char D_5B9AB0[];
extern char D_800DF204[], D_800DF228[], D_800DF264[], D_800DF274[], D_800DF2A4[], D_800DF2B4[], D_800DF2E4[];
extern char D_80120A70[];
extern s16 D_80128DC0;
extern s32 D_80128DDC;

void func_80084AB0(s32 arg0, void *arg1) {
    s32 sp3C;
    register s32 temp_s1;
    register s32 temp_s2;

    D_80128DC0 = 0;
    func_800B3BFC((s32)D_800DF204, arg0, D_80128DDC);
    sp3C = (s32)func_8007E03C(func_80074888((s32)D_5B9AB0, arg0));
    func_80074888((s32)D_5B9AB0, arg0);
    temp_s1 = func_80074888((s32)D_5B9AB0, arg0);
    temp_s2 = func_8007E4A4();
    func_800B3BFC((s32)D_800DF228, (s32)D_800DF264, temp_s1, temp_s2, sp3C, func_8007E4A4());
    func_800746C0((s32)D_5B9AB0, sp3C, arg0);
    func_80085F8C((s32)D_80120A70, sp3C);
    func_800B3BFC((s32)D_800DF274, (s32)D_800DF2A4, sp3C, func_8007E4A4());
    func_8007E328((void *)sp3C);
    if (*(s32 *)((char *)arg1 + 0x444) != 0) {
        func_800B3BFC((s32)D_800DF2B4, (s32)D_800DF2E4, *(s32 *)((char *)arg1 + 0x444), func_8007E4A4());
        func_8007E328((void *)*(s32 *)((char *)arg1 + 0x444));
        *(s32 *)((char *)arg1 + 0x444) = 0;
    }
    *(s32 *)((char *)arg1 + 0x444) = *(s32 *)((char *)arg1 + 0x44C);
    *(s16 *)((char *)arg1 + 0x1580) = (s16)arg0;
    *(s16 *)((char *)arg1 + 0x1582) = (s16)arg0;
    *(u8 *)((char *)arg1 + 0x1584) = 1;
    func_8008777C(arg1);
    func_80087784(arg1);
}
