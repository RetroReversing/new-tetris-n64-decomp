s32 find_char_index(u8 *str, u8 ch);
typedef struct {
    s16 f00, f02, f04, f06, f08, f0A, f0C, f0E;
} Glyph;
extern Glyph D_800D8BEC[];
extern s32 D_800D90F8, D_800D90FC, D_800D9100;
extern s32 D_8012CAE0, D_8012CAE8, D_8012CAEC;

void *func_800AC4E0(u8 *arg0, u8 *arg1) {
    register u8 *out;
    register s32 *p8;
    register s32 *pc;
    register u8 *in;
    register s32 *p0;
    register u8 *chars;
    register s32 neg1;
    register Glyph *tbl;
    register s32 hi;
    s32 idx;
    u8 ch;
    u8 *p1;
    u8 *p2;

    *(s32 *)arg0 = 0xFA000000;
    out = arg0 + 8;
    *(s32 *)(arg0 + 4) = (s32)((D_800D90F8 << 0x18) | ((D_800D90FC & 0xFF) << 0x10) | ((D_800D9100 & 0xFF) << 8) | 0xFF);
    *(s32 *)(out + 4) = 0x80008000;
    *(s32 *)out = 0xD7000002;
    ch = *arg1;
    in = arg1;
    out += 8;
    if (ch != 0) {
        hi = 0xE4000000;
        p8 = &D_8012CAE8;
        pc = &D_8012CAEC;
        p0 = &D_8012CAE0;
        chars = "abcdefhiuvsnorm.klxz4321567890`!gjpqytw,EFGHKLNOPRSUVXZ@JM:WIYABCD'T\"+-=Q_/?()[]";
        tbl = D_800D8BEC;
        neg1 = -1;
        do {
            u8 temp;
            temp = ch & 0xFF;
            idx = find_char_index(chars, temp);
            p1 = out + 8; if (idx != -1) {
                *(s32 *)out = (s32)((hi | ((((*p8 + tbl[idx].f00) * 4) & 0xFFF) << 0xC)) | (((tbl[idx].f0C + *pc) * 4) & 0xFFF));
                *(s32 *)(out + 4) = (s32)((((*p8 * 4) & 0xFFF) << 0xC) | ((*pc * 4) & 0xFFF));
                *(s32 *)(out + 8) = 0xE1000000;
                p2 = p1 + 8;
                out = p2 + 8;
                *(s32 *)(p1 + 4) = (s32)((((tbl[idx].f06 << 5) & 0xFFFF) | (tbl[idx].f04 << 0x15)));
                *(s32 *)(p2 + 4) = 0x04000400;
                *(s32 *)(p1 + 8) = 0xF1000000;
            }
            if (in[0] == 0xA) {
                *pc += 0x10;
                *p8 = *p0;
            } else {
                neg1 = *p8 + 8;
                *p8 = neg1;
                if (neg1 >= 0x130) {
                    *pc += 0x10;
                    *p8 = *p0;
                }
            }
            ch = in[1];
            in += 1;
        } while (ch != 0);
    }
    return out;
}
