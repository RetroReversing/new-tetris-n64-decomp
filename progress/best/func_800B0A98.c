typedef struct {
    f32 m0, m4, m8, mC;
    f32 m10, m14, m18, m1C;
    f32 m20, m24, m28, m2C;
    f32 m30, m34, m38, m3C;
} M4x4;

typedef struct {
    f32 m0, m4, m8;
} Vec3_;

void func_800B0890(f32 *);

void func_800B0A98(M4x4 *arg0, Vec3_ *arg1, Vec3_ *arg2, Vec3_ *arg3, Vec3_ *arg4) {
    f32 spD4, spD0, spCC, spC8, spC4, spC0, spBC, spB8, spB4;
    f32 spB0, spAC, spA8, spA4, spA0, sp9C, sp98, sp94, sp90;
    f32 sp8C, sp88, sp84, sp80, sp7C, sp78, sp74, sp70, sp6C;
    M4x4 sp2C;


    spB4 = arg1->m0 * arg2->m0;
    spC0 = arg1->m4 * arg3->m0;
    spCC = arg1->m8 * arg4->m0;
    spB8 = arg1->m0 * arg2->m4;
    spC4 = arg1->m4 * arg3->m4;
    spC8 = arg1->m4 * arg3->m8;
    spBC = arg1->m0 * arg2->m8;
    spD0 = arg1->m8 * arg4->m4;
    spD4 = arg1->m8 * arg4->m8;

    sp90 = arg2->m0;
    sp9C = arg2->m4;
    spA8 = arg2->m8;
    sp94 = arg3->m0;
    spA0 = arg3->m4;
    spAC = arg3->m8;
    sp98 = arg4->m0;
    spA4 = arg4->m4;
    spB0 = arg4->m8;

    func_800B0890(&sp6C);

    sp2C = *arg0;

    arg0->m0  = sp2C.m0 * sp6C  + sp2C.m4 * sp70  + sp74 * sp2C.m8;
    arg0->m10 = (sp70 * sp2C.m14 + sp74 * sp2C.m18) + (sp2C.m10 * sp6C);
    arg0->m20 = sp6C * sp2C.m20 + sp70 * sp2C.m24 + sp74 * sp2C.m28;
    arg0->m4  = sp78 * sp2C.m0  + sp7C * sp2C.m4  + sp80 * sp2C.m8;
    arg0->m14 = sp78 * sp2C.m10 + sp7C * sp2C.m14 + sp80 * sp2C.m18;
    arg0->m24 = sp78 * sp2C.m20 + sp7C * sp2C.m24 + sp80 * sp2C.m28;
    arg0->m8  = sp84 * sp2C.m0  + sp88 * sp2C.m4  + sp8C * sp2C.m8;
    arg0->m18 = sp84 * sp2C.m10 + sp88 * sp2C.m14 + sp8C * sp2C.m18;
    arg0->m28 = sp84 * sp2C.m20 + sp88 * sp2C.m24 + sp8C * sp2C.m28;
}
