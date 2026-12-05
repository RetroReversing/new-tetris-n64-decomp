typedef struct S8008CB88Inner S8008CB88Inner;
typedef struct S8008CB88Arg0 S8008CB88Arg0;

struct S8008CB88Inner {
    u8 unk_00[8];
    void (*unk_08)(S8008CB88Inner *, s32, void *);
};

struct S8008CB88Arg0 {
    S8008CB88Inner *unk_00;
    u8 unk_04[0x16];
    s16 unk_1A;
    u8 unk_1C[0x1C];
    s32 unk_38;
    void *unk_3C;
    void *unk_40;
    u8 unk_44[4];
    s32 unk_48;
};

s32 func_8008CB88(const S8008CB88Arg0 *arg0, s32 arg1, void *arg2, f32 unused_parameter) {
    S8008CB88Arg0 **sp2C = (S8008CB88Arg0 **)arg0;
    S8008CB88Arg0 *sp28 = arg0;
    S8008CB88Inner *tmp;

    if (arg0 == NULL) {
        return 0;
    } else if (sp2C != NULL) {
        switch (arg1) {
        case 3:
            if (sp28->unk_40 != NULL) {
                *(void **)sp28->unk_40 = arg2;
            } else {
                sp28->unk_3C = arg2;
            }
            sp28->unk_40 = arg2;
            break;
        case 4:
            sp28->unk_38 = 1;
            sp28->unk_48 = 0;
            sp28->unk_1A = 1;
            tmp = (S8008CB88Inner *)*sp2C;
            if (tmp != NULL) {
                tmp->unk_08(tmp, 4, arg2);
            }
            break;
        case 9:
            sp28->unk_48 = 1;
            tmp = (S8008CB88Inner *)*sp2C;
            if (tmp != NULL) {
                tmp->unk_08(tmp, 9, arg2);
            }
            break;
        case 1:
            *sp2C = (S8008CB88Arg0 *)arg2;
            break;
        default:
            tmp = (S8008CB88Inner *)*sp2C;
            do { if (tmp != NULL) {
                tmp->unk_08(tmp, arg1, arg2);
            } } while (0);
            break;
        }
    }
    return 0;
}
