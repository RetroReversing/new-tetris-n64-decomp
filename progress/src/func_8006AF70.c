s32 func_80057460(void *, s32, s32, s16, s32, s32, s32, s32, s32);
void beginDisplayListBatch(void **);
void finishDisplayListBatch(void **);
s32 sins(u16);
extern u32 gDisplayListHead;
extern s32 wonderImageBuffer;

void func_8006AF70(void *arg0) {
    register s32 var_s0;
    u8 temp_t1;

    if (*(u8 *)arg0 == 0) return;
    var_s0 = (s32)(sins(*(u16 *)((s8 *)arg0 + 2)) * 0xC4) >> 0xF;
    if (*(u8 *)((s8 *)arg0 + 0xC) != 0xFF) {
        var_s0 = (s32)((u32)*(u8 *)((s8 *)arg0 + 0xC) * var_s0) >> 8;
    }
    beginDisplayListBatch(&gDisplayListHead);
    func_80057460(&gDisplayListHead, wonderImageBuffer, 0, *(s16 *)((s8 *)arg0 + 8), (s32)*(s16 *)((s8 *)arg0 + 0xA), 0xFF, 0xFF, 0xFF, var_s0);
    finishDisplayListBatch(&gDisplayListHead);
}
