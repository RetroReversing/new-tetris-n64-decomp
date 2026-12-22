#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct { s16 ob[3]; u16 flag; s16 tc[2]; u8 cn[4]; } SVtx;
typedef struct { f32 alpha; u8 pad4[0x18]; s32 image; u8 *mtxA; u8 *mtxB; } SPart;
typedef struct { u8 pad0[0xA]; s16 width; s16 height; } SImage;
typedef struct {
    u8 mtx[0x80];
    SVtx v[4];
    s32 count;
    SPart *parts;
    s32 c8;
    SPart *partsCur;
    SImage *image;
    s32 d4;
    f32 d8, dc, e0;
    s32 e4;
    f32 e8, ec, f0;
    s32 f4;
    f32 f8, fc, f100;
    f32 f104, f108, f10c, f110, f114;
    s32 f118;
    s32 f11c;
} SObj;
void *func_8007E03C(s32);
void *func_800B303C(void);
extern f32 D_800E1180;

void *func_800ACEA0(s32 arg0, void *arg1) {
    s32 i;
    SPart *part;
    u8 *p;
    s32 w;
    SObj *obj;
    s32 h;

    obj = func_8007E03C(((arg0 * sizeof(SPart) + sizeof(SObj) + 0xF) & ~0xF) + (arg0 << 7));
    if (obj == NULL) {
        return NULL;
    }
    obj->count = arg0;
    obj->parts = (SPart *) (obj + 1);
    obj->c8 = 0;
    obj->partsCur = (SPart *) (obj + 1);
    obj->f11c = 0;
    if (arg1 == NULL) {
        obj->image = func_800B303C();
    } else {
        obj->image = arg1;
    }
    obj->d4 = 0x3C;
    obj->d8 = 0.0f;
    obj->dc = 1.0f;
    obj->e0 = 0.0f;
    obj->e8 = 0.0f;
    obj->ec = 1.0f;
    obj->f0 = 0.0f;
    obj->f104 = 0.5f;
    obj->f108 = 0.5f;
    obj->f10c = 16.0f;
    obj->f110 = 16.0f;
    obj->f114 = D_800E1180;
    obj->f118 = 0;
    obj->f8 = 0.0f;
    obj->fc = 0.0f;
    obj->f100 = 0.0f;
    p = ((arg0 * sizeof(SPart) + sizeof(SObj) + 0xF) & ~0xF) + (u8 *) obj;
    w = obj->image->width;
    h = obj->image->height;
    part = obj->parts;
    obj->v[0].ob[0] = -0x100;
    obj->v[0].ob[1] = 0x100;
    obj->v[0].ob[2] = 0;
    obj->v[0].flag = 0;
    obj->v[0].tc[0] = 0;
    obj->v[0].tc[1] = 0;
    obj->v[1].ob[0] = 0x100;
    obj->v[1].ob[1] = 0x100;
    obj->v[1].ob[2] = 0;
    obj->v[1].flag = 0;
    obj->v[1].tc[0] = w << 6;
    obj->v[1].tc[1] = 0;
    obj->v[2].ob[0] = 0x100;
    obj->v[2].ob[1] = -0x100;
    obj->v[2].ob[2] = 0;
    obj->v[2].flag = 0;
    obj->v[2].tc[0] = w << 6;
    obj->v[2].tc[1] = h << 6;
    obj->v[3].ob[0] = -0x100;
    obj->v[3].ob[1] = -0x100;
    obj->v[3].ob[2] = 0;
    obj->v[3].flag = 0;
    obj->v[3].tc[0] = 0;
    obj->v[3].tc[1] = h << 6;
    for (i = obj->count; i != 0; i--, part++) {
        part->mtxA = p;
        part->image = -1;
        part->alpha = 1.0f;
        p += 0x40;
    }
    for (i = obj->count, part = obj->parts; i != 0; i--, part++) {
        part->mtxB = p;
        p += 0x40;
    }
    return obj;
}

