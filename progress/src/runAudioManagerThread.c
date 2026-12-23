#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

s32 alClose();
s32 func_8005ED58();
s32 initializeVideoModeTables();
s32 submitAudioTask();
s32 func_80085B9C();
s32 audioDebugPrint();
s32 osRecvMesg();
extern u32 D_800D3910;
extern s32 D_800D391C;
extern char D_800DF5E4[];
extern char audioManagerThreadStack[];
extern char audioManagerState[];
extern char audioOutputBuffers[];

void runAudioManagerThread(s32 arg0) {
    s32 sp34;
    s32 sp30;
    void *sp2C;
    s32 sp24[2];

    sp34 = 0;
    sp30 = 0;
    sp2C = NULL;
    func_8005ED58(audioManagerThreadStack, &sp24, audioManagerState + 0x1C8);
    if (sp30 == 0) {
        do {
            osRecvMesg(audioManagerState + 0x1C8, &sp2C, 1);
            switch (M2C_FIELD(sp2C, s16 *, 0)) {
            case 1:
                sp34 = submitAudioTask(*(s32 *)(audioOutputBuffers + ((D_800D3910 % 3U) * 4)), D_800D391C);
                if (sp34 != 0) {
                    osRecvMesg(audioManagerState + 0x200, &sp2C, 1);
                    func_80085B9C(M2C_FIELD(sp2C, s32 *, 4));
                    D_800D391C = M2C_FIELD(sp2C, s32 *, 4);
                }
                break;
            case 4:
                audioDebugPrint(D_800DF5E4);
                initializeVideoModeTables();
                break;
            case 0xA:
                sp30 = 1;
                break;
            }
        } while (sp30 == 0);
    }
    alClose(audioManagerState + 0x238);
}
