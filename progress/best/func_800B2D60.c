extern u8 D_800D91A0[];
extern u8 D_800D91A8[];
extern s32 D_800D91B8[];
extern f64 D_800E1450;
extern u8 D_8012CB80[];

void func_800B2D60(void) {
    register s8 *p;
    register s32 i;
    register s32 j;
    register s32 k;
    register f32 xx, yy, v;
    f32 temp;

    p = ((s8 *) D_8012CB80);
    i = -16;
    while (1) {
        if (i < 16) {
            temp = (f32)i;
            xx = temp;
            xx /= 16.0f;
            xx = xx * xx;
            j = -16, k = -14;
            while (1) {
                if (k != 18) {
                    yy = (f32)j;
                    yy /= 16.0f;
                    v = (f32)(1.0 - (f64)(yy * yy + xx));
                    if ((f64)v < 0.0) {
                        v = 0.0f;
                    }
                    *p++ = (s8)(s32)((f64)v * D_800E1450);
                    yy = (f32)k;
                    yy /= 16.0f;
                    v = (f32)(1.0 - (f64)(yy * yy + xx));
                    if ((f64)v < 0.0) {
                        v = 0.0f;
                    }
                    *p++ = (s8)(s32)((f64)v * D_800E1450);
                    j += 4, k += 4;
                } else {
                    break;
                }
            }
            i += 2;
        } else {
            break;
        }
    }
    D_800D91B8[0] = 0xFD900000;
    D_800D91B8[1] = (s32)((D_8012CB80 - D_800D91A8) + 0x0B000000);
    D_800D91B8[3] = 0x07010040;
    D_800D91B8[2] = 0xF5900000;
    D_800D91A0[5] = 0x8012CB80;
    D_800D91A0[4] = 0x800D91B8;
    D_800D91B8[6] = 0xF3000000;
    D_800D91B8[4] = 0xE6000000;
    D_800D91B8[8] = 0xE7000000;
    D_800D91B8[12] = 0xF2000000;
    D_800D91B8[11] = 0x10040;
    D_800D91B8[7] = 0x0707F400;
    D_800D91B8[13] = 0x3C03C;
    D_800D91B8[10] = 0xF5880400;
    D_800D91B8[5] = 0;
    D_800D91B8[9] = 0;
}
