typedef struct { char b[4]; } U4;
extern s32 D_800CFFFC[3];

void func_8006553C(void *arg0, void *arg1, f32 unused_parameter) {
    register U4 *temp_t7;
    register s32 *glob;
    glob = D_800CFFFC;
    *(u8 *)((s8 *)arg0 + 0) = 0;
    *(void **)((s8 *)arg0 + 0x1C) = arg1;
    temp_t7 = *(U4 **)(*(u8 **)((s8 *)arg1 + 4) + 0x18);
    *(U4 *)((s8 *)arg0 + 0xE) = temp_t7[0];
    *(U4 *)((s8 *)arg0 + 0x12) = temp_t7[1];
    *(U4 *)((s8 *)arg0 + 0x16) = temp_t7[2];
    *(s32 *)((s8 *)arg0 + 2) = glob[0];
    *(s32 *)((s8 *)arg0 + 6) = glob[1];
    *(s32 *)((s8 *)arg0 + 0xA) = glob[2];
}
