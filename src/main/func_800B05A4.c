#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct{f32 m00,m01,m02,m03,m10,m11,m12,m13,m20,m21,m22,m23,m30,m31,m32,m33;}M;
/**
 * Normalizes each of the matrix's three basis vectors independently to unit length. Translation and
 * the remaining matrix fields are left untouched.
 */
void func_800B05A4(M *a) {
f32 s1,s2,s3;
s1=a->m00*a->m00+a->m01*a->m01+a->m02*a->m02;
s2=a->m10*a->m10+a->m11*a->m11+a->m12*a->m12;
s3=a->m20*a->m20+a->m21*a->m21+a->m22*a->m22;
s1=1.0/sqrtf(s1);
s2=1.0/sqrtf(s2);
s3=1.0/sqrtf(s3);
a->m00*=s1;a->m01*=s1;a->m02*=s1;
a->m10*=s2;a->m11*=s2;a->m12*=s2;
a->m20*=s3;a->m21*=s3;a->m22*=s3;
}

