#include "decompdecomp_sync_c97b9f1cdb1aaf6fb6cd.h"
#line 1 "func.c"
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

M2C_UNK clearWonderImageBuffers(M2C_UNK, M2C_UNK);
M2C_UNK initializeN64Hardware();
M2C_UNK osCreateMesgQueue(M2C_UNK *, M2C_UNK *, M2C_UNK);
M2C_UNK osCreateThread(M2C_UNK *, M2C_UNK, M2C_UNK *, s32, void *, s32);
M2C_UNK osSetEventMesg(M2C_UNK, M2C_UNK *, M2C_UNK);
M2C_UNK osStartThread(M2C_UNK *);
extern M2C_UNK D_80103370;
extern M2C_UNK D_801076D0;
extern M2C_UNK D_80110458;
extern M2C_UNK D_80110558;
extern M2C_UNK initializeGameThreads;

/**
 * Initializes the N64 hardware, creates the main message queue, clears the Wonder image buffers, and
 * starts the game thread. This is the program's startup entry point.
 */
void main(s32 threadArgument) {
    initializeN64Hardware();
    osCreateMesgQueue(&D_80110558, &D_80110458, 0x40);
    osSetEventMesg(0xE, &D_80110558, 0x309);
    clearWonderImageBuffers(0x190, 0x12C);
    osCreateThread(&D_80103370, 1, &initializeGameThreads, threadArgument, (u8 *)&D_801076D0 + 0x2000, 0xA);
    osStartThread(&D_80103370);
}

