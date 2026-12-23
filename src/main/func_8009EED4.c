#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
/* machine draft (m2c) for ido-5.3 -O1 -mips1 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */
#ifndef M2C_DEFINES
#define M2C_DEFINES
typedef s32 M2C_UNK;
typedef s8 M2C_UNK8;
typedef s16 M2C_UNK16;
typedef s32 M2C_UNK32;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))
#define M2C_BITWISE(type, expr) ((type)(expr))
#define M2C_BITS_F32(expr) (m2c_bits = (u32)(expr), *(f32 *)&m2c_bits)
extern u32 m2c_bits;
#define M2C_PTR_FROM_F32(type, expr) ((type)(m2c_fbits = (expr), *(u32 *)&m2c_fbits))
extern f32 m2c_fbits;
#define M2C_ERROR(desc) (0)
#define M2C_CARRY 0
#define M2C_OVERFLOW(a) (0)
#endif

void buildRotationMatrixAtAddress(s32, f32, f32, f32); /* matched callee */
M2C_UNK func_8009E44C(void *, u8, M2C_UNK);         /* extern */
M2C_UNK guTranslate(void *, f32, f32, f32);         /* extern */
extern u16 gEndScrollerPlayerIndex;
extern u8 *gDisplayListHead;

typedef struct {
    char pad0[0x130];
    s32 m130;
} Rec_func_8009EED4_arg0;
typedef struct {
    u8 m0;
    u8 m1;
    u8 m2;
    u8 m3;
    f32 m4;
    f32 m8;
    f32 mC;
    char pad10[0xC];
    f32 m1C;
    f32 m20;
    f32 m24;
    char pad28[0x190];
    f32 m1B8;
    char pad1BC[0x8];
    s32 m1C4;
    u8 m1C8;
} Rec_func_8009EED4_temp_s0;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8009EED4_sp30;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8009EED4_sp2C;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8009EED4_sp28;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8009EED4_sp24;
typedef struct {
    s32 m0;
    void *m4;
} Rec_func_8009EED4_sp20;

/**
 * Builds the player and scene transformation matrices, emits their display-list commands, and submits
 * the player's four render layers.
 */
void func_8009EED4(u8 *player, u8 playerIndex) {
    register u8 *playerState;
    void *playerTranslationCommand;
    void *rotationCommand;
    void *modelTranslationCommand;
    void *sceneTranslationCommand;
    void *sceneRotationCommand;

    playerState = (((Rec_func_8009EED4_arg0 *) player)->m130) + (playerIndex * 0x1D0);
    guTranslate((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0x28, (((Rec_func_8009EED4_temp_s0 *) playerState)->m4), (((Rec_func_8009EED4_temp_s0 *) playerState)->m8), (((Rec_func_8009EED4_temp_s0 *) playerState)->mC));
    buildRotationMatrixAtAddress((s32) ((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0xA8), (((Rec_func_8009EED4_temp_s0 *) playerState)->m1C), (((Rec_func_8009EED4_temp_s0 *) playerState)->m20), (((Rec_func_8009EED4_temp_s0 *) playerState)->m24));
    if ((((Rec_func_8009EED4_temp_s0 *) playerState)->m1C8) == 2) {
        guTranslate((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0x128, (((Rec_func_8009EED4_temp_s0 *) playerState)->m4) * -1.0f, ((((Rec_func_8009EED4_temp_s0 *) playerState)->m8) * -1.0f) + (((Rec_func_8009EED4_temp_s0 *) playerState)->m1B8), (((Rec_func_8009EED4_temp_s0 *) playerState)->mC));
    } else if ((((Rec_func_8009EED4_temp_s0 *) playerState)->m1C8) == 1) {
        guTranslate((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0x128, ((((Rec_func_8009EED4_temp_s0 *) playerState)->m4) * -1.0f) + (((Rec_func_8009EED4_temp_s0 *) playerState)->m1B8), (((Rec_func_8009EED4_temp_s0 *) playerState)->m8) * -1.0f, (((Rec_func_8009EED4_temp_s0 *) playerState)->mC));
    } else if ((((Rec_func_8009EED4_temp_s0 *) playerState)->m1C8) == 3) {
        guTranslate((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0x128, (((Rec_func_8009EED4_temp_s0 *) playerState)->m4) * -1.0f, (((Rec_func_8009EED4_temp_s0 *) playerState)->m8) * -1.0f, (((Rec_func_8009EED4_temp_s0 *) playerState)->mC) + (((Rec_func_8009EED4_temp_s0 *) playerState)->m1B8));
    } else {
        guTranslate((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0x128, (((Rec_func_8009EED4_temp_s0 *) playerState)->m4) * -1.0f, (((Rec_func_8009EED4_temp_s0 *) playerState)->m8) * -1.0f, (((Rec_func_8009EED4_temp_s0 *) playerState)->mC));
    }
    guTranslate((u8 *) ((s32) player + (gEndScrollerPlayerIndex << 6)), 8.0f, -5.0f, 0.0f);
    buildRotationMatrixAtAddress((s32) ((u8 *) ((s32) player + (gEndScrollerPlayerIndex << 6)) + 0x80), 0.0f, 0.0f, 0.0f);
    playerTranslationCommand = gDisplayListHead;
    gDisplayListHead += 8;
    (((Rec_func_8009EED4_sp30 *) playerTranslationCommand)->m0) = 0xDA380003;
    (((Rec_func_8009EED4_sp30 *) playerTranslationCommand)->m4) = (void *) ((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0x28);
    rotationCommand = gDisplayListHead;
    gDisplayListHead += 8;
    (((Rec_func_8009EED4_sp2C *) rotationCommand)->m0) = 0xDA380001;
    (((Rec_func_8009EED4_sp2C *) rotationCommand)->m4) = (void *) ((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0xA8);
    modelTranslationCommand = gDisplayListHead;
    gDisplayListHead += 8;
    (((Rec_func_8009EED4_sp28 *) modelTranslationCommand)->m0) = 0xDA380001;
    (((Rec_func_8009EED4_sp28 *) modelTranslationCommand)->m4) = (void *) ((u8 *) ((s32) playerState + (gEndScrollerPlayerIndex << 6)) + 0x128);
    sceneTranslationCommand = gDisplayListHead;
    gDisplayListHead += 8;
    (((Rec_func_8009EED4_sp24 *) sceneTranslationCommand)->m0) = 0xDA380001;
    (((Rec_func_8009EED4_sp24 *) sceneTranslationCommand)->m4) = (void *) ((u8 *) ((s32) player + (gEndScrollerPlayerIndex << 6)));
    sceneRotationCommand = gDisplayListHead;
    gDisplayListHead += 8;
    (((Rec_func_8009EED4_sp20 *) sceneRotationCommand)->m0) = 0xDA380001;
    (((Rec_func_8009EED4_sp20 *) sceneRotationCommand)->m4) = (void *) ((u8 *) ((s32) player + (gEndScrollerPlayerIndex << 6)) + 0x80);
    if ((((Rec_func_8009EED4_temp_s0 *) playerState)->m1C4) != 0) {
        func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m0), 0);
        func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m1), 0);
        func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m2), 0);
        func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m3), 0);
        return;
    }
    func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m0), 0);
    func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m1), 0);
    func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m2), 0);
    func_8009E44C(player, (((Rec_func_8009EED4_temp_s0 *) playerState)->m3), 0);
}

