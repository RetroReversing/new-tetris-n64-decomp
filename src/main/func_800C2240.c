#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct {
    union { s64 ll; f64 ld; } v;
    u8 *s;
    s32 n0; s32 nz0; s32 n1; s32 nz1; s32 n2; s32 nz2;
    s32 prec; s32 width; u32 nchar; u32 flags; u8 qual;
} PrintfArgs;
typedef struct { s32 quot; s32 rem; } LDiv;

extern void *func_800B8350(void *, const void *, u32);
extern LDiv func_800C3280(s32, s32);

static s16 ldunscale(s16 *pex, PrintfArgs *px);
static void func_800C2240(PrintfArgs *px, u8 code, u8 *p, s16 nsig, s16 xexp);

static const f64 pows[] = { 10e0, 10e1, 10e3, 10e7, 10e15, 10e31, 10e63, 10e127, 10e255 };

void formatLongDouble(PrintfArgs *px, u8 code) {
    u8 buff[0x20];
    u8 *p;
    f64 ldval;
    s16 err;
    s16 nsig;
    s16 xexp;

    p = buff;
    ldval = px->v.ld;
    if (px->prec < 0) {
        px->prec = 6;
    } else if (px->prec == 0 && (code == 'g' || code == 'G')) {
        px->prec = 1;
    }
    err = ldunscale(&xexp, px);
    if (err > 0) {
        func_800B8350(px->s, err == 2 ? "NaN" : "Inf", px->n1 = 3);
        return;
    } else if (err == 0) {
        nsig = 0;
        xexp = 0;
    } else {
        s32 i;
        s32 n;

        if (ldval < 0) {
            ldval = -ldval;
        }
        xexp = xexp * 30103 / 100000 - 4;
        if (xexp < 0) {
            n = (3 - xexp) & ~3;
            xexp = -n;
            for (i = 0; n > 0; n >>= 1, i++) {
                if (n & 1) {
                    ldval *= pows[i];
                }
            }
        } else if (xexp > 0) {
            f64 factor = 1;

            xexp &= ~3;
            for (n = xexp, i = 0; n > 0; n >>= 1, i++) {
                if (n & 1) {
                    factor *= pows[i];
                }
            }
            ldval /= factor;
        }
        {
            s32 gen = ((code == 'f') ? xexp + 10 : 6) + px->prec;

            if (gen > 0x13) {
                gen = 0x13;
            }
            *p++ = '0';
            while (gen > 0 && 0 < ldval) {
                s32 j;
                s32 lo = (s32) ldval;

                if ((gen -= 8) > 0) {
                    ldval = (ldval - lo) * 1.0e8;
                }
                p += 8;
                for (j = 8; lo > 0 && --j >= 0;) {
                    LDiv qr = func_800C3280(lo, 10);
                    *--p = qr.rem + '0';
                    lo = qr.quot;
                }
                while (--j >= 0) {
                    *--p = '0';
                }
                p += 8;
            }
            gen = p - &buff[1];
            for (p = &buff[1], xexp += 7; *p == '0'; p++) {
                --gen, --xexp;
            }
            nsig = ((code == 'f') ? xexp + 1 : ((code == 'e' || code == 'E') ? 1 : 0)) + px->prec;
            if (gen < nsig) {
                nsig = gen;
            }
            if (nsig > 0) {
                u8 drop = nsig < gen && p[nsig] >= '5' ? '9' : '0';
                s32 n;

                for (n = nsig; p[--n] == drop;) {
                    nsig--;
                }
                if (drop == '9') {
                    p[n]++;
                }
                if (n < 0) {
                    --p, ++nsig, ++xexp;
                }
            }
        }
    }
    func_800C2240(px, code, p, nsig, xexp);
}

static s16 ldunscale(s16 *pex, PrintfArgs *px) {
    u16 *ps = (u16 *) px;
    s16 xchar = (ps[0] & 0x7FF0) >> 4;

    if (xchar == 0x7FF) {
        *pex = 0;
        return (s16) (ps[0] & 0xF || ps[1] || ps[2] || ps[3] ? 2 : 1);
    } else if (0 < xchar) {
        ps[0] = (ps[0] & ~0x7FF0) | 0x3FF0;
        *pex = xchar - 0x3FE;
        return -1;
    }
    if (0 > xchar) {
        return 2;
    } else {
        *pex = 0;
        return 0;
    }
}

/**
 * Formats generated floating-point digits as fixed or scientific notation in the printf output buffer.
 */
static void func_800C2240(PrintfArgs *px, u8 code, u8 *p, s16 nsig, s16 xexp) {
    const u8 point = '.';

    if (nsig <= 0) {
        nsig = 1, p = (u8 *) "0";
    }
    if (code == 'f' || ((code == 'g' || code == 'G') && (-4 <= xexp) && (xexp < px->prec))) {
        ++xexp;
        if (code != 'f') {
            if (((px->flags & 8) == 0) && nsig < px->prec) {
                px->prec = nsig;
            }
            if ((px->prec -= xexp) < 0) {
                px->prec = 0;
            }
        }
        if (xexp <= 0) {
            px->s[px->n1++] = '0';
            if (0 < px->prec || (px->flags & 8)) {
                px->s[px->n1++] = point;
            }
            if (px->prec < -xexp) {
                xexp = -px->prec;
            }
            px->nz1 = -xexp;
            px->prec += xexp;
            if (px->prec < nsig) {
                nsig = px->prec;
            }
            func_800B8350(&px->s[px->n1], p, px->n2 = nsig);
            px->nz2 = px->prec - nsig;
        } else if (nsig < xexp) {
            func_800B8350(&px->s[px->n1], p, nsig);
            px->n1 += nsig;
            px->nz1 = xexp - nsig;
            if (0 < px->prec || (px->flags & 8)) {
                px->s[px->n1] = point, ++px->n2;
            }
            px->nz2 = px->prec;
        } else {
            func_800B8350(&px->s[px->n1], p, xexp);
            px->n1 += xexp;
            nsig -= xexp;
            if (0 < px->prec || (px->flags & 8)) {
                px->s[px->n1++] = point;
            }
            if (px->prec < nsig) {
                nsig = px->prec;
            }
            func_800B8350(&px->s[px->n1], p + xexp, nsig);
            px->n1 += nsig;
            px->nz1 = px->prec - nsig;
        }
    } else {
        if (code == 'g' || code == 'G') {
            if (nsig < px->prec) {
                px->prec = nsig;
            }
            if (--px->prec < 0) {
                px->prec = 0;
            }
            code = code == 'g' ? 'e' : 'E';
        }
        px->s[px->n1++] = *p++;
        if (0 < px->prec || (px->flags & 8)) {
            px->s[px->n1++] = point;
        }
        if (0 < px->prec) {
            if (px->prec < --nsig) {
                nsig = px->prec;
            }
            func_800B8350(&px->s[px->n1], p, nsig);
            px->n1 += nsig;
            px->nz1 = px->prec - nsig;
        }
        p = &px->s[px->n1];
        *p++ = code;
        if (0 <= xexp) {
            *p++ = '+';
        } else {
            *p++ = '-';
            xexp = -xexp;
        }
        if (100 <= xexp) {
            if (1000 <= xexp) {
                *p++ = xexp / 1000 + '0', xexp %= 1000;
            }
            *p++ = xexp / 100 + '0', xexp %= 100;
        }
        *p++ = xexp / 10 + '0', xexp %= 10;
        *p++ = xexp + '0';
        px->n2 = p - &px->s[px->n1];
    }
    if ((px->flags & 0x14) == 0x10) {
        s32 n = px->n0 + px->n1 + px->nz1 + px->n2 + px->nz2;

        if (n < px->width) {
            px->nz0 = px->width - n;
        }
    }
}

