#include "common_local_source_12884902937.h"

f32 func_800A368C(void);

f32 func_800A36F0(f32 arg0, f32 arg1) {
    f32 t;
    if (arg0 == arg1)
        return arg0;
    if (arg1 < arg0) {
        t = arg0;
        arg0 = arg1;
        arg1 = t;
    }
    return func_800A368C() * (arg1 - arg0) + arg0;
}
