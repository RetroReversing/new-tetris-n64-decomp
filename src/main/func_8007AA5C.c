#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
typedef struct {
    u8 m0;
    char pad1[0x8];
    u8 m9;
    u8 mA;
} Rec_func_8007AA5C_arg1;
typedef struct {
    u8 m0;
    char pad1[0x8];
    u8 m9;
    u8 mA;
    char padB[0x5];
    void *m10;
} Rec_func_8007AA5C_sp4;

/**
 * Searches the circular record list for an entry whose three key bytes match the supplied key. Returns
 * the matching entry, or NULL after reaching the list head again.
 */
void *func_8007AA5C(void *recordList, void *recordKey) {
    void *entry;

    entry = recordList;
loop_1:
    if (((((Rec_func_8007AA5C_arg1 *) recordKey)->m9) == (((Rec_func_8007AA5C_sp4 *) entry)->m9)) && ((((Rec_func_8007AA5C_arg1 *) recordKey)->mA) == (((Rec_func_8007AA5C_sp4 *) entry)->mA)) && ((((Rec_func_8007AA5C_arg1 *) recordKey)->m0) == (((Rec_func_8007AA5C_sp4 *) entry)->m0))) {
        return entry;
    }
    entry = (((Rec_func_8007AA5C_sp4 *) entry)->m10);
    do { if (entry == recordList) {
        return NULL;
    } } while (0);
    goto loop_1;
}

