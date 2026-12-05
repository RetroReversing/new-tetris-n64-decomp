#include "common.h"

/* machine draft (m2c) for gcc-2.7.2-kmc -G0 -mips3 -mgp32 -mfp32 -O2, tried by autopilot */
extern s16 *D_8011F210;

void func_800535A0(s16 arg0) {
    *D_8011F210 = arg0;
}
