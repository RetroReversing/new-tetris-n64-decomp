#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s8 *D_8011F220;

void func_80053670(u8 arg0) {
    *D_8011F220 = arg0;
}
