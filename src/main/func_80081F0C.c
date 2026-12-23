#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/**
 * Compresses an input block with LZ style literal and back reference tokens. It writes the encoded
 * byte count through the output parameter and returns the number of input bytes left for the caller.
 */
s32 func_80081F0C(u8 *arg0, u32 arg1, u8 *arg2, u32 *arg3, void *arg4) {
    register u8 *ip;
    u8 *op;
    u8 *in_end = arg0 + arg1;
    u8 *ip_end = arg0 + arg1 - 13;
    u8 *ii;
    u8 **dict = (u8 **) arg4;

    op = arg2;
    ip = arg0;
    ii = ip;
    ip += 4;
    for (;;) {
        register u8 *m_pos;
        u32 m_off;
        u32 m_len;
        u32 dindex;

        dindex = ((0x21 * (((((((u32) ip[3] << 6) ^ ip[2]) << 5) ^ ip[1]) << 5) ^ ip[0])) >> 5) & 0x3FFF;
        m_pos = dict[dindex];
        if (m_pos < arg0 || (m_off = ip - m_pos) <= 0 || m_off > 0xBFFF) {
            goto literal;
        }
        if (m_off <= 0x800 || m_pos[3] == ip[3]) {
            goto try_match;
        }
        dindex = (dindex & 0x7FF) ^ 0x201F;
        m_pos = dict[dindex];
        if (m_pos < arg0 || (m_off = ip - m_pos) <= 0 || m_off > 0xBFFF) {
            goto literal;
        }
        if (m_off <= 0x800 || m_pos[3] == ip[3]) {
            goto try_match;
        }
        goto literal;

try_match:
        if (m_pos[0] != ip[0] || m_pos[1] != ip[1]) {
        } else {
            if (m_pos[2] == ip[2]) {
                goto match;
            }
        }

literal:
        dict[dindex] = ip;
        ++ip;
        if (ip >= ip_end) {
            break;
        }
        continue;

match:
        dict[dindex] = ip;
        if (ip - ii > 0) {
            register u32 t = ip - ii;

            if (t <= 3) {
                op[-2] |= (u8) t;
            } else if (t <= 18) {
                *op++ = (u8) (t - 3);
            } else {
                register u32 tt = t - 18;

                *op++ = 0;
                while (tt > 255) {
                    tt -= 255;
                    *op++ = 0;
                }
                *op++ = (u8) tt;
            }
            do {
                *op++ = *ii++;
            } while (--t > 0);
        }

        ip += 3;
        if (m_pos[3] != *ip++ || m_pos[4] != *ip++ || m_pos[5] != *ip++ ||
            m_pos[6] != *ip++ || m_pos[7] != *ip++ || m_pos[8] != *ip++) {
            --ip;
            m_len = ip - ii;
            if (m_off <= 0x800) {
                m_off -= 1;
                *op++ = (u8) (((m_len - 1) << 5) | ((m_off & 7) << 2));
                *op++ = (u8) (m_off >> 3);
            } else if (m_off <= 0x4000) {
                m_off -= 1;
                *op++ = (u8) (0x20 | (m_len - 2));
                goto m3_m4_offset;
            } else {
                m_off -= 0x4000;
                *op++ = (u8) (0x10 | ((m_off & 0x4000) >> 11) | (m_len - 2));
                goto m3_m4_offset;
            }
        } else {
            {
                u8 *end = in_end;
                u8 *m = m_pos + 9;

                while (ip < end && *m == *ip) {
                    m++, ip++;
                }
                m_len = ip - ii;
            }
            if (m_off <= 0x4000) {
                m_off -= 1;
                if (m_len <= 33) {
                    *op++ = (u8) (0x20 | (m_len - 2));
                } else {
                    m_len -= 33;
                    *op++ = 0x20;
                    goto m3_m4_len;
                }
            } else {
                m_off -= 0x4000;
                if (m_len <= 9) {
                    *op++ = (u8) (0x10 | ((m_off & 0x4000) >> 11) | (m_len - 2));
                } else {
                    m_len -= 9;
                    *op++ = (u8) (0x10 | ((m_off & 0x4000) >> 11));
m3_m4_len:
                    while (m_len > 255) {
                        m_len -= 255;
                        *op++ = 0;
                    }
                    *op++ = (u8) m_len;
                }
            }
m3_m4_offset:
            *op++ = (u8) ((m_off & 63) << 2);
            *op++ = (u8) (m_off >> 6);
        }
        ii = ip;
        if (ip >= ip_end) {
            break;
        }
    }
    *arg3 = op - arg2;
    return in_end - ii;
}

