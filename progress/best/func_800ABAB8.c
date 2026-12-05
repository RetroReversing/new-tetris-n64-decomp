void func_800AB9B4(void *, s32);

void func_800ABAB8(void *arg0, s32 arg1) {
    register s32 s = 0;
    register s32 d;
    s32 n, rem, tmp;
    s32 q, q1, q2, q3;

    if (*(s32 *)((u8 *)arg0 + 0x10) != 0) {
        *(s32 *)((u8 *)arg0 + 0x10) = ((*(s32 *)((u8 *)arg0 + 0x10)) + d);
    }
    q = *(s32 *)((u8 *)arg0 + 0x14);
    if (q != 0) {
        *(s32 *)((u8 *)arg0 + 0x14) = q + d;
    }
    q = *(s32 *)((u8 *)arg0 + 0x18);
    if (q != 0) {
        *(s32 *)((u8 *)arg0 + 0x18) = q + d;
    }
    q = *(s32 *)((u8 *)arg0 + 0x1C);
    if (q != 0) {
        *(s32 *)((u8 *)arg0 + 0x1C) = q + d;
    }

    n = *(s32 *)((u8 *)arg0 + 4);
    q = *(s32 *)((u8 *)arg0 + 0x14);
    if (n != 0) {
        rem = (-(n & 3)) + n;
        if ((-(n & 3)) != 0) {
            do {
                n--;
                tmp = *(s32 *)(q + 4);
                q += 8;
                *(s32 *)(q - 4) = tmp + d;
            } while (rem != n);
            if (n != 0) {
                goto g2;
            }
        } else {
            do {
g2:
                n -= 4;
                tmp = *(s32 *)(q + 4) + d;
                *(s32 *)(q + 0x1C) += d;
                *(s32 *)(q + 0x14) += d;
                *(s32 *)(q + 0xC) += d;
                q += 0x20;
                *(s32 *)(q - 0x1C) = tmp;
            } while (n != 0);
        }
    }

    s = *(s32 *)((u8 *)arg0 + 0x10);
    n = *(s32 *)((u8 *)arg0 + 0);
    if (n != 0) {
        do {
            n--;
            func_800AB9B4((void *)s, d);
            s += 0x10;
        } while (n != 0);
    }

    n = *(s32 *)((u8 *)arg0 + 8);
    q = *(s32 *)((u8 *)arg0 + 0x18);
    if (n != 0) {
        rem = (-(n & 3)) + n;
        if ((-(n & 3)) != 0) {
            do {
                n--;
                if (*(s32 *)(q + 0x10) != 0) {
                    *(s32 *)(q + 0x14) += d;
                }
                q += 0x18;
            } while (rem != n);
            if (n != 0) {
                goto g4;
            }
        } else {
            do {
g4:
                n -= 4;
                if (*(s32 *)(q + 0x10) != 0) {
                    *(s32 *)(q + 0x14) += d;
                }
                q1 = q + 0x18;
                if (*(s32 *)(q + 0x28) != 0) {
                    *(s32 *)(q1 + 0x14) += d;
                }
                q2 = q1 + 0x18;
                if (*(s32 *)(q1 + 0x28) != 0) {
                    *(s32 *)(q2 + 0x14) += d;
                }
                q3 = q2 + 0x18;
                do { if (*(s32 *)(q2 + 0x28) != 0) {
                    *(s32 *)(q3 + 0x14) += d;
                } } while (0);
                q = q3 + 0x18;
            } while (n != 0);
        }
    }

    n = *(s32 *)((u8 *)arg0 + 0xC);
    q = *(s32 *)((u8 *)arg0 + 0x1C);
    if (n != 0) {
        rem = (-(n & 3)) + n;
        if ((-(n & 3)) != 0) {
            do {
                *(s32 *)(q + 4) += d;
                n--;
                *(s32 *)(q + 8) = 0;
                *(s32 *)(q + 0) += d;
                q += 0xC;
            } while (rem != n);
            if (n != 0) {
                goto g5;
            }
        } else {
            do {
g5:
                *(s32 *)(q + 0xC) += d;
                n -= 4;
                *(s32 *)(q + 0) += d;
                do { *(s32 *)(q + 4) += d;
                *(s32 *)(q + 0x18) += d;
                *(s32 *)(q + 0x10) += d;
                *(s32 *)(q + 0x1C) += d;
                *(s32 *)(q + 0x28) += d;
                *(s32 *)(q + 0x24) += d;
                *(s32 *)(q + 0x14) = 0;
                *(s32 *)(q + 0x20) = 0;
                *(s32 *)(q + 0x2C) = 0;
                q += 0x30; } while (0);
                *(s32 *)(q - 0x28) = 0;
            } while (n != 0);
        }
    }
}
