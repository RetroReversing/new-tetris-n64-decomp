extern f64 D_800E12E8;

void func_800B13A8(f32 *arg0, f32 *arg1) {
    f32 sp4;
    f64 sp8;
    s32 sp1C;
    f32 max;
    f32 min;
    f32 sum;
    f64 d;
    f32 temp;

    if ((f64)arg0[0] > 1.0) {
        arg0[0] = 1.0f;
    }
    if ((f64)arg0[1] > 1.0) {
        arg0[1] = 1.0f;
    }
    if ((f64)arg0[2] > 1.0) {
        arg0[2] = 1.0f;
    }
    d = (f64)arg0[0];
    if (d < 0.0) {
        d = (f64)arg0[0];
        arg0[0] = 0.0f;
    }
    if (d < 0.0) {
        arg0[1] = 0.0f;
    }
    temp = arg0[2];
    if ((f64)temp < 0.0) {
        temp = arg0[2];
        arg0[2] = 0.0f;
    }
    sp4 = arg0[1];
    if (arg0[0] > 0.0f) {
        max = arg0[0];
        sp1C = 0;
    }
    if (sp4 > max) {
        max = sp4;
        sp1C = 1;
    }
    if (temp > max) {
        max = temp;
        sp1C = 2;
    }
    if (arg0[0] < 1.0f) {
        min = arg0[0];
    }
    if (min > sp4) {
        min = sp4;
    }
    if (temp < min) {
        min = temp;
    }
    sum = max + min;
    sp4 = max - min;
    temp = (f32) ((f64)sum * 0.5);
    arg1[1] = temp;
    sp8 = (f64)sp4;
    if (sp8 < 0.001) {
        arg1[2] = 0.0f;
        arg1[0] = 0.0f;
    } else {
      f32 hue;
        temp = arg1[1];
        if ((f64)temp <= 0.5) {
            arg1[2] = sp4 / sum;
        } else {
            arg1[2] = (f32)(sp8 / (2.0 + (f64)max + (f64)min));
        }
        if (sp1C != 0) {
            if (sp1C != 1) {
                if (sp1C != 2) {

                } else {
                    hue = (f32)((f64)((arg0[0] - arg0[1]) / sp4) + 4.0);
                    goto block_36;
                }
            } else {
                hue = (f32)((f64)((arg0[2] - arg0[0]) / sp4) + 2.0);
                goto block_36;
            }
        } else {
            hue = (arg0[1] - arg0[2]) / sp4;
block_36:
            arg1[0] = hue;
        }
        arg1[0] = (f32)((f64)arg1[0] / 6.0);
        d = (f64)arg1[0];
        if (d < 0.0) {
            arg1[0] = (f32)(d + 1.0);
        }
    }
    arg0[3] = arg1[3];
}
