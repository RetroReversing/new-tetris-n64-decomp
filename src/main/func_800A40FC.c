#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { f32 x, y, z; } Vec3f;
typedef struct { u8 pad[0x4C]; f32 m[4][4]; } Frame;
void func_800AFF34(void *, void *, void *);
f32 func_800B8340(f32);
void guNormalize(f32 *, f32 *, f32 *);
extern Vec3f D_800D61F0;

void func_800A40FC(Frame *arg0, f32 arg1, f32 arg2, f32 arg3, f32 arg4, f32 arg5, f32 arg6, f32 arg7, f32 arg8, f32 arg9) {
    Vec3f d;
    Vec3f r;
    Vec3f u;
    f32 mag;

    d.x = arg1 - arg4;
    d.y = arg2 - arg5;
    d.z = arg3 - arg6;
    guNormalize(&d.x, &d.y, &d.z);
    r.x = arg8 * d.z - arg9 * d.y;
    r.y = arg9 * d.x - arg7 * d.z;
    r.z = arg7 * d.y - arg8 * d.x;
    mag = func_800B8340(r.x * r.x + r.y * r.y + r.z * r.z);
    if (mag < 0.000001) {
        r = D_800D61F0;
    } else {
        mag = 1.0 / mag;
        r.x *= mag;
        r.y *= mag;
        r.z *= mag;
        D_800D61F0 = r;
    }
    func_800AFF34(&u, &d, &r);
    arg0->m[0][0] = r.x;
    arg0->m[0][1] = r.y;
    arg0->m[0][2] = r.z;
    arg0->m[1][0] = u.x;
    arg0->m[1][1] = u.y;
    arg0->m[1][2] = u.z;
    arg0->m[2][0] = d.x;
    arg0->m[2][1] = d.y;
    arg0->m[2][2] = d.z;
    arg0->m[3][0] = arg1;
    arg0->m[3][1] = arg2;
    arg0->m[3][2] = arg3;
    arg0->m[0][3] = 0.0f;
    arg0->m[1][3] = 0.0f;
    arg0->m[2][3] = 0.0f;
    arg0->m[3][3] = 1.0f;
}

