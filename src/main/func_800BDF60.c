#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct {
    union { s64 ll; f64 ld; } v;
    char *s;
    s32 n0;
    s32 nz0;
    s32 n1;
    s32 nz1;
    s32 n2;
    s32 nz2;
    s32 prec;
    s32 width;
    u32 nchar;
    u32 flags;
    u8 qual;
} Pft;

#define ARG(ap, T) (((ap) = (char *)((((s32)(ap) + 3) & ~3) + 4), (T *)(ap))[-1])
#define ARG8(ap, T) (((ap) = (char *)((((s32)(ap) + 7) & ~7) + 8), (T *)(ap))[-1])
#define ARGD(ap) ((((s32)(ap) & 1) ? ((ap) = (char *)((s32)(ap) + 7), (f64 *)((char *)(ap) - 0x16)) : ((s32)(ap) & 2) ? ((ap) = (char *)((s32)(ap) + 10), (f64 *)((char *)(ap) - 0x28)) : ((ap) = (char *)(((s32)((char *)(ap) + 7) & ~7) + 8), (f64 *)(ap)))[-1])

extern void func_800C1FA0(Pft *, u8);
extern void formatLongDouble(Pft *, u8);
extern u32 strlen(const char *);
extern char *func_800B83A4(const char *, s32);
extern char D_800DB290[];
extern char D_800DB2B4[];
extern const char D_800E1670[];
extern const char D_800E1674[];
extern const u32 D_800E167C[];

static void func_800BDF60(Pft *x, char **pap, u8 code, char *ac);

#define PUT(str, n) \
    if ((n) > 0) { \
        if ((arg = pfn(arg, (str), (n))) != 0) { x.nchar += (n); } else { return x.nchar; } \
    }
#define PAD(str, n) \
    if ((n) > 0) { \
        s32 i; \
        s32 j = (n); \
        for (; j > 0; j -= i) { \
            i = ((u32) j > 32U) ? 32 : j; \
            PUT(str, i); \
        } \
    }

s32 _Printf(char *(*pfn)(char *, const char *, u32), char *arg, const char *fmt, char *ap) {
    Pft x;

    x.nchar = 0;
    while (1) {
        const char *s;
        u8 c;
        const char *t;
        char ac[32];

        s = fmt;
        for (c = *s; c != 0 && c != '%';) {
            c = *++s;
        }
        PUT(fmt, s - fmt);
        if (c == 0) {
            return x.nchar;
        }
        ++s;
        for (x.flags = 0; (t = func_800B83A4(D_800E1674, *s)) != 0; s++) {
            x.flags |= D_800E167C[t - D_800E1674];
        }
        if (*s == '*') {
            x.width = ARG(ap, s32);
            if (x.width < 0) {
                x.width = -x.width;
                x.flags |= 4;
            }
            s++;
        } else {
            for (x.width = 0; *s >= '0' && *s <= '9'; s++) {
                if (x.width < 999) {
                    x.width = x.width * 10 + *s - '0';
                }
            }
        }
        if (*s != '.') {
            x.prec = -1;
        } else if (*++s == '*') {
            x.prec = ARG(ap, s32);
            ++s;
        } else {
            for (x.prec = 0; *s >= '0' && *s <= '9'; s++) {
                if (x.prec < 999) {
                    x.prec = x.prec * 10 + *s - '0';
                }
            }
        }
        x.qual = func_800B83A4(D_800E1670, *s) != 0 ? *s++ : 0;
        if (x.qual == 'l' && *s == 'l') {
            x.qual = 'L';
            ++s;
        }
        func_800BDF60(&x, &ap, *s, ac);
        x.width = x.width - x.n0 - x.nz0 - x.n1 - x.nz1 - x.n2 - x.nz2;
        if (!(x.flags & 4)) {
            PAD(D_800DB290, x.width);
        }
        PUT(ac, x.n0);
        PAD(D_800DB2B4, x.nz0);
        PUT(x.s, x.n1);
        PAD(D_800DB2B4, x.nz1);
        PUT(x.s + x.n1, x.n2);
        PAD(D_800DB2B4, x.nz2);
        if (x.flags & 4) {
            PAD(D_800DB290, x.width);
        }
        fmt = (const char *) s + 1;
    }
}

/**
 * Handles one printf conversion specifier by fetching its argument and preparing the output segments.
 * It delegates numeric formatting to integer or floating point helpers, while string and character
 * conversions are prepared directly.
 */
static void func_800BDF60(Pft *x, char **pap, u8 code, char *ac) {
    x->n0 = x->nz0 = x->n1 = x->nz1 = x->n2 = x->nz2 = 0;
    switch (code) {
    case 'c':
        ac[x->n0++] = ARG(*pap, s32);
        break;
    case 'd':
    case 'i':
        if (x->qual == 'l') {
            x->v.ll = ARG(*pap, s32);
        } else if (x->qual == 'L') {
            x->v.ll = ARG8(*pap, s64);
        } else {
            x->v.ll = ARG(*pap, s32);
        }
        if (x->qual == 'h') {
            x->v.ll = (s16) x->v.ll;
        }
        if (x->v.ll < 0) {
            ac[x->n0++] = '-';
        } else if (x->flags & 2) {
            ac[x->n0++] = '+';
        } else if (x->flags & 1) {
            ac[x->n0++] = ' ';
        }
        x->s = &ac[x->n0];
        func_800C1FA0(x, code);
        break;
    case 'x':
    case 'X':
    case 'u':
    case 'o':
        if (x->qual == 'l') {
            x->v.ll = ARG(*pap, s32);
        } else if (x->qual == 'L') {
            x->v.ll = ARG8(*pap, s64);
        } else {
            x->v.ll = ARG(*pap, s32);
        }
        if (x->qual == 'h') {
            x->v.ll = (u16) x->v.ll;
        } else if (x->qual == 0) {
            x->v.ll = (u32) x->v.ll;
        }
        if (x->flags & 8) {
            ac[x->n0++] = '0';
            if (code == 'x' || code == 'X') {
                ac[x->n0++] = code;
            }
        }
        x->s = &ac[x->n0];
        func_800C1FA0(x, code);
        break;
    case 'e':
    case 'f':
    case 'g':
    case 'E':
    case 'G':
        if (x->qual == 'L') {
            x->v.ld = ARGD(*pap);
        } else {
            x->v.ld = ARGD(*pap);
        }
        if (*(u16 *) &x->v.ld & 0x8000) {
            ac[x->n0++] = '-';
        } else if (x->flags & 2) {
            ac[x->n0++] = '+';
        } else if (x->flags & 1) {
            ac[x->n0++] = ' ';
        }
        x->s = &ac[x->n0];
        formatLongDouble(x, code);
        break;
    case 'n':
        if (x->qual == 'h') {
            *ARG(*pap, s16 *) = x->nchar;
        } else if (x->qual == 'l') {
            *ARG(*pap, s32 *) = x->nchar;
        } else if (x->qual == 'L') {
            *ARG(*pap, s64 *) = x->nchar;
        } else {
            *ARG(*pap, s32 *) = x->nchar;
        }
        break;
    case 'p':
        x->v.ll = (s32) ARG(*pap, void *);
        x->s = &ac[x->n0];
        func_800C1FA0(x, 'x');
        break;
    case 's':
        x->s = ARG(*pap, char *);
        x->n1 = strlen(x->s);
        if (x->prec >= 0 && x->prec < x->n1) {
            x->n1 = x->prec;
        }
        break;
    case '%':
        ac[x->n0++] = '%';
        break;
    default:
        ac[x->n0++] = code;
        break;
    }
}

