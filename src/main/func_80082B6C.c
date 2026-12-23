#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/**
 * Decodes an LZO1X compressed block and returns errors for truncated input, output overflow, or
 * invalid lookbehind references.
 */
s32 func_80082B6C(u8 *arg0, s32 arg1, u8 *arg2, s32 *arg3, s32 arg4) {
    register u8 *op;
    register u8 *ip;
    register u32 t;
    register u8 *m_pos;
    u8 *ip_end = arg0 + arg1;
    u8 *op_end = arg2 + *arg3;

    *arg3 = 0;
    op = arg2;
    ip = arg0;
    if (*ip > 17) {
        t = *ip++ - 17;
        if (t < 4) goto match_next;
        if ((u32) (op_end - op) < (u32) (t)) goto output_overrun; if ((u32) (ip_end - ip) < (u32) (t + 1)) goto input_overrun;
        do *op++ = *ip++; while (--t > 0);
        goto first_literal_run;
    }
    while (ip < ip_end) {
        t = *ip++;
        if (t >= 16) goto match;
        if (t == 0) {
            if ((u32) (ip_end - ip) < (u32) (1)) goto input_overrun;
            while (*ip == 0) {
                t += 255;
                ip++;
                if ((u32) (ip_end - ip) < (u32) (1)) goto input_overrun;
            }
            t += 15 + *ip++;
        }
        if ((u32) (op_end - op) < (u32) (t + 3)) goto output_overrun; if ((u32) (ip_end - ip) < (u32) (t + 4)) goto input_overrun;
        *op++ = *ip++; *op++ = *ip++; *op++ = *ip++;
        do *op++ = *ip++; while (--t > 0);
first_literal_run:
        t = *ip++;
        if (t >= 16) goto match;
        m_pos = op - 0x801;
        m_pos -= t >> 2;
        m_pos -= *ip++ << 2;
        if (m_pos < arg2) goto lookbehind_overrun; if ((u32) (op_end - op) < (u32) (3)) goto output_overrun;
        *op++ = *m_pos++; *op++ = *m_pos++; *op++ = *m_pos;
        goto match_done;
        while (ip < ip_end) {
match:
            if (t >= 64) {
                m_pos = op - 1;
                m_pos -= (t >> 2) & 7;
                m_pos -= *ip++ << 3;
                t = (t >> 5) - 1;
                if (m_pos < arg2) goto lookbehind_overrun; if ((u32) (op_end - op) < (u32) (t + 3 - 1)) goto output_overrun;
                goto copy_match;
            } else if (t >= 32) {
                t &= 31;
                if (t == 0) {
                    if ((u32) (ip_end - ip) < (u32) (1)) goto input_overrun;
                    while (*ip == 0) {
                        t += 255;
                        ip++;
                        if ((u32) (ip_end - ip) < (u32) (1)) goto input_overrun;
                    }
                    t += 31 + *ip++;
                }
                m_pos = op - 1;
                m_pos -= (ip[0] >> 2) + (ip[1] << 6);
                ip += 2;
            } else if (t >= 16) {
                m_pos = op;
                m_pos -= (t & 8) << 11;
                t &= 7;
                if (t == 0) {
                    if ((u32) (ip_end - ip) < (u32) (1)) goto input_overrun;
                    while (*ip == 0) {
                        t += 255;
                        ip++;
                        if ((u32) (ip_end - ip) < (u32) (1)) goto input_overrun;
                    }
                    t += 7 + *ip++;
                }
                m_pos -= (ip[0] >> 2) + (ip[1] << 6);
                ip += 2;
                if (m_pos == op) goto eof_found;
                m_pos -= 0x4000;
            } else {
                m_pos = op - 1;
                m_pos -= t >> 2;
                m_pos -= *ip++ << 2;
                if (m_pos < arg2) goto lookbehind_overrun; if ((u32) (op_end - op) < (u32) (2)) goto output_overrun;
                *op++ = *m_pos++; *op++ = *m_pos;
                goto match_done;
            }
            if (m_pos < arg2) goto lookbehind_overrun; if ((u32) (op_end - op) < (u32) (t + 3 - 1)) goto output_overrun;
copy_match:
            *op++ = *m_pos++; *op++ = *m_pos++;
            do *op++ = *m_pos++; while (--t > 0);
match_done:
            t = ip[-2] & 3;
            if (t == 0) break;
match_next:
            if ((u32) (op_end - op) < (u32) (t)) goto output_overrun; if ((u32) (ip_end - ip) < (u32) (t + 1)) goto input_overrun;
            do *op++ = *ip++; while (--t > 0);
            t = *ip++;
        }
    }
    *arg3 = op - arg2;
    return -7;
eof_found:
    *arg3 = op - arg2;
    return (ip == ip_end ? 0 : (ip < ip_end ? -8 : -4));
input_overrun:
    *arg3 = op - arg2;
    return -4;
output_overrun:
    *arg3 = op - arg2;
    return -5;
lookbehind_overrun:
    *arg3 = op - arg2;
    return -6;
}

