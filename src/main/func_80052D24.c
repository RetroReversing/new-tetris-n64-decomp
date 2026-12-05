#include "common.h"

typedef struct { char b[4]; } U4;
void func_80052D24(u8 *arg0, U4 arg1) {
    *(U4 *)(arg0 + 8) = arg1;
}
