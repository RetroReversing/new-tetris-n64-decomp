/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
s32 func_8006B384();
s32 func_80075DB4();
s32 func_80075F5C();
extern char gWonderImageBuffer[];

void func_80052090(void) {
    register char *__base_D_80110A00;

    __base_D_80110A00 = gWonderImageBuffer;
    func_80075F5C(__base_D_80110A00 + 0xE080);
    func_80075DB4(__base_D_80110A00 + 0x80);
    func_8006B384();
}
