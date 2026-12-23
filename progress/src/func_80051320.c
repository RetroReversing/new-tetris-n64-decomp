void recordPlayerTopOutOrder(u8 *, u8);
void func_80051164(u8 *, s32, s32);
extern u8 activePlayerCount;

struct __rows_arg0_4 { char pad[0xe12c]; struct { s32 m0; } e[1]; };

void func_80051320(s32 arg0, u8 arg1) {
    register u8 *p = (u8 *)((struct __rows_arg0_4 *)arg0)->e[arg1].m0;
    if (p[0xB] != 0) {
        if (activePlayerCount == 1) {
            func_80051164((u8 *)arg0, arg1, 2);
        } else {
            func_80051164((u8 *)arg0, arg1, 1);
        }
        recordPlayerTopOutOrder((u8 *)arg0, arg1);
    }
}
