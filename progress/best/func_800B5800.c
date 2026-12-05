s32 __osContRamWrite(s32, s32, s32, u8 *, s32);
s32 __osContRamRead(s32, s32, s32, u8 *);
void osCreateMesgQueue(void *, void *, s32);
void osSetTimer(void *, s32, s32, s32, s32, s32, void *, void *);
void osRecvMesg(void *, s32, s32);
extern u8 D_8012CED0[];
extern u8 D_8012CEF0[];
extern u8 D_8012CF08[];

s32 func_800B5800(s32 arg0, u8 *arg1_in, s32 arg2) {
  char *__repair_addr;
u8 * arg1;

    u8 buf[0x20];
    register u8 *p;
    register s32 ret;
  arg1 = arg1_in;

    *(s32 *)arg1 = 0;
    p = buf;
    do { p++; *(p - 1) = 0xFE; } while ((u32)p < (u32)(buf + 0x20));
    ret = __osContRamWrite(arg0, arg2, 0x400, buf, 0);
    if (ret == 2) ret = __osContRamWrite(arg0, arg2, 0x400, buf, 0);
    if (ret != 0) return ret;
    ret = __osContRamRead(arg0, arg2, 0x400, buf);
    if (ret == 2) ret = 4;
    if (ret != 0) return ret;
    if (buf[0x1F] == 0xFE) goto __shared_return_11;
    p = buf;
    do {
        p += 4;
        *(p - 4) = 0x84;
        *(p - 3) = 0x84;
        *(p - 2) = 0x84;
        *(p - 1) = 0x84;
    } while (p != buf + 0x20);
    ret = __osContRamWrite(arg0, arg2, 0x400, buf, 0);
    if (ret == 2) ret = 4;
    if (ret != 0) return ret;
    ret = __osContRamRead(arg0, arg2, 0x400, buf);
    if (ret == 2) ret = 4;
    if (ret != 0) return ret;
    if (buf[0x1F] != 0x84) __shared_return_11:
    return 0xB;
    osCreateMesgQueue(&D_8012CEF0, &D_8012CF08, 1);
    osSetTimer(&D_8012CED0, 0, 0, 9000000, 0, 0, &D_8012CEF0, &D_8012CF08);
    osRecvMesg(&D_8012CEF0, 0, 1);
    *(s32 *)(arg1 + 4) = arg0;
    *(s32 *)(arg1 + 0) = 0x10;
    *(u8 *)(arg1 + 0x65) = 0x84;
    *(u8 *)(arg1 + 0x64) = 0xFF;
    *(s32 *)(arg1 + 0x50) = 0xFF;
    *(s32 *)(arg1 + 0x4C) = 0xFF;
__repair_addr = (char *)(arg1 + 8);

    *(s32 *)(__repair_addr) = arg2;
    return 0;
}
