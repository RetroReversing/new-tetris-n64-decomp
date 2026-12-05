#include "common_local_source_12884902207.h"

extern char D_8011F270[];

s16 func_80060914(u16 arg0) {
    return *(s16 *)(D_8011F270 + (((u16)(arg0 + 0x4000) >> 6) * 2));
}
