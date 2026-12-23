#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul */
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

void reportAssertionFailure(s32, s32, s32);
s32 getPlayerRecordIndexById(void *, u8);
u32 getHighestPlayerRecordFlags(void *);
u32 findLowestUnassignedPlayerScore(void *);
u32 getRecordFlags(void *);
extern u8 *D_8011EB2C[];

typedef struct {
    char pad0[0x5];
    u8 m5;
    char pad6[0xE4E6];
    u8 mE4EC;
} Rec_func_80050E60_arg0;

/** Checks whether a player's record qualifies under the selected game record rules. */
s32 func_80050E60(void *arg0, u8 arg1) {
    register u8 temp_s0;
    register u32 temp_s1;
    register s32 temp_s2;
    register u32 temp_s3;
    register u32 temp_s4;
                         
    temp_s0 = getPlayerRecordIndexById(arg0, arg1);
    if ((temp_s0 + 1) == (((Rec_func_80050E60_arg0 *) arg0)->m5)) {
        return 1;
    }
    if (temp_s0 != 0xFF) {
        return 0;
    }
    switch (((Rec_func_80050E60_arg0 *) arg0)->mE4EC) {
    case 0:
        return 1;
    case 1:
        temp_s1 = getHighestPlayerRecordFlags(arg0);
        return (getRecordFlags(D_8011EB2C[arg1] + 0x681C) == temp_s1) & 0xFF;
    case 2:
        temp_s2 = findLowestUnassignedPlayerScore(arg0);
        temp_s3 = getHighestPlayerRecordFlags(arg0);
        temp_s4 = getRecordFlags(D_8011EB2C[arg1] + 0x681C);
        return ((temp_s4 >= M2C_FIELD(D_8011EB2C[arg1], u32 *, 0x6834) || temp_s4 >= temp_s3) && M2C_FIELD(D_8011EB2C[arg1], s32 *, 0x6818) == temp_s2) & 0xFF;
    default:
        reportAssertionFailure("invalid GameType", "game.c", 0x124);
        return 0;
    }
}
