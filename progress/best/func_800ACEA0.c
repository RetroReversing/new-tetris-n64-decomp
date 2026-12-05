typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void *func_8007E03C(s32);
void *func_800B303C(void);
extern f32 D_800E1180;

void *func_800ACEA0(s32 arg0, void *arg1) {
    s32 size;
    register u8 *obj;
    void *p1;
    s32 n_1;
    s32 n_2;
    s16 a, b;
    u8 *p;
    u8 *arr;
u8 *__repair_phase_p;
    
    

    n_1 = ((arg0 * 0x28) + 0x12F) & ~0xF;
    obj = func_8007E03C((arg0 << 7) + (size = n_1));
    arr = obj; if (obj != NULL) {
        obj = arr;
        M2C_FIELD(obj, s32 *, 0xC0) = arg0;
        p = obj + 0x120;
        M2C_FIELD(obj, s32 *, 0xC8) = 0;
        M2C_FIELD(obj, M2C_UNK **, 0xCC) = p;
        M2C_FIELD(obj, M2C_UNK **, 0xC4) = (obj + 0x120);
        M2C_FIELD(obj, s32 *, 0x11C) = 0;
        if (arg1 == NULL) {
            M2C_FIELD(obj, M2C_UNK **, 0xD0) = func_800B303C();
        } else {
            M2C_FIELD(obj, M2C_UNK **, 0xD0) = arg1;
        }
        M2C_FIELD(obj, f32 *, 0xDC) = 1.0f;
        M2C_FIELD(arr, s32 *, 0xD4) = 0x3C;
        M2C_FIELD(obj, f32 *, 0xEC) = 1.0f;
        M2C_FIELD(obj, f32 *, 0x104) = 0.5f;
        M2C_FIELD(obj, f32 *, 0x108) = 0.5f;
        M2C_FIELD(obj, f32 *, 0xD8) = 0.0f;
        M2C_FIELD(obj, f32 *, 0xE0) = 0.0f;
        M2C_FIELD(obj, f32 *, 0xE8) = 0.0f;
        M2C_FIELD(obj, f32 *, 0xF0) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x10C) = 16.0f;
        M2C_FIELD(obj, f32 *, 0x110) = 16.0f;
        M2C_FIELD(obj, s32 *, 0x118) = 0;
        p1 = M2C_FIELD(obj, M2C_UNK **, 0xD0);
        M2C_FIELD(obj, f32 *, 0xF8) = 0.0f;
        M2C_FIELD(obj, f32 *, 0xFC) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x100) = 0.0f;
        M2C_FIELD(obj, f32 *, 0x114) = (f32) D_800E1180;
        M2C_FIELD(obj, s16 *, 0xA8) = M2C_FIELD(obj, s16 *, 0x98) = M2C_FIELD(p1, s16 *, 0xA) << 6;
        n_2 = M2C_FIELD(obj, s32 *, 0xC0);
        M2C_FIELD(obj, s16 *, 0x82) = 0x100;
        M2C_FIELD(obj, s16 *, 0x90) = 0x100;
        M2C_FIELD(obj, s16 *, 0x92) = 0x100;
        M2C_FIELD(obj, s16 *, 0xA0) = 0x100;
        b = M2C_FIELD(p1, s16 *, 0xC) << 6;
        arr = M2C_FIELD(obj, M2C_UNK **, 0xC4);
        M2C_FIELD(obj, s16 *, 0x80) = -0x100;
        M2C_FIELD(obj, s16 *, 0x84) = 0;
        M2C_FIELD(obj, s16 *, 0x86) = 0;
        M2C_FIELD(obj, s16 *, 0x88) = 0;
        M2C_FIELD(obj, s16 *, 0x8A) = 0;
        M2C_FIELD(obj, s16 *, 0x94) = 0;
        M2C_FIELD(obj, s16 *, 0x96) = 0;
        M2C_FIELD(obj, s16 *, 0x9A) = 0;
        M2C_FIELD(obj, s16 *, 0xA2) = -0x100;
        M2C_FIELD(obj, s16 *, 0xA4) = 0;
        M2C_FIELD(obj, s16 *, 0xA6) = 0;
        M2C_FIELD(obj, s16 *, 0xAA) = b;
        M2C_FIELD(obj, s16 *, 0xB2) = -0x100;
        M2C_FIELD(obj, s16 *, 0xB0) = -0x100;
        M2C_FIELD(obj, s16 *, 0xB6) = 0;
        M2C_FIELD(obj, s16 *, 0xB4) = 0;
        M2C_FIELD(obj, s16 *, 0xBA) = b;
        M2C_FIELD(obj, s16 *, 0xB8) = 0;
        __repair_phase_p = obj + size;
        if (n_2 != 0) {
            size = 0;
            while (1) {
                if (size < n_2) {
                    M2C_FIELD(arr, M2C_UNK **, 0x20) = __repair_phase_p;
                    M2C_FIELD(arr, s32 *, 0x1C) = -1;
                    size++;
                    __repair_phase_p += 0x40;
                    M2C_FIELD(arr, f32 *, 0) = 1.0f;
                    arr += 0x28;
                } else {
                    break;
                }
            }
            n_2 = M2C_FIELD(obj, s32 *, 0xC0);
        }
        arr = M2C_FIELD(obj, M2C_UNK **, 0xC4);
        if (n_2 != 0) {
            for (size = 0; size < n_2; size++) {
                M2C_FIELD(arr, M2C_UNK **, 0x24) = __repair_phase_p;
                arr += 0x28;
                __repair_phase_p += 0x40;
            }
        }
        return obj;
        return NULL;
    }
    return NULL;
}
