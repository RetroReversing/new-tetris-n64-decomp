#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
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
void *allocateScrollerAssetBuffer(s32);
void *getRadialAlphaTexture(void);
extern f32 defaultSceneObjectAlpha;

/**
 * Allocates and initializes a scene object with its image, four textured vertices, and two
 * transformation matrices per part. Returns the initialized object, or NULL if allocation fails.
 */
void *func_800ACEA0(s32 partCount, void *imageArg) {
    s32 partIndex;
    SPart *scenePart;
    u8 *matrixStorage;
    s32 imageWidth;
    SObj *sceneObject;
    s32 imageHeight;

    sceneObject = allocateScrollerAssetBuffer(((partCount * sizeof(SPart) + sizeof(SObj) + 0xF) & ~0xF) + (partCount << 7));
    if (sceneObject == NULL) {
        return NULL;
    }
    sceneObject->count = partCount;
    sceneObject->parts = (SPart *) (sceneObject + 1);
    sceneObject->c8 = 0;
    sceneObject->partsCur = (SPart *) (sceneObject + 1);
    sceneObject->f11c = 0;
    if (imageArg == NULL) {
        sceneObject->image = getRadialAlphaTexture();
    } else {
        sceneObject->image = imageArg;
    }
    sceneObject->d4 = 0x3C;
    sceneObject->d8 = 0.0f;
    sceneObject->dc = 1.0f;
    sceneObject->e0 = 0.0f;
    sceneObject->e8 = 0.0f;
    sceneObject->ec = 1.0f;
    sceneObject->f0 = 0.0f;
    sceneObject->f104 = 0.5f;
    sceneObject->f108 = 0.5f;
    sceneObject->f10c = 16.0f;
    sceneObject->f110 = 16.0f;
    sceneObject->f114 = defaultSceneObjectAlpha;
    sceneObject->f118 = 0;
    sceneObject->f8 = 0.0f;
    sceneObject->fc = 0.0f;
    sceneObject->f100 = 0.0f;
    matrixStorage = ((partCount * sizeof(SPart) + sizeof(SObj) + 0xF) & ~0xF) + (u8 *) sceneObject;
    imageWidth = sceneObject->image->width;
    imageHeight = sceneObject->image->height;
    scenePart = sceneObject->parts;
    sceneObject->v[0].ob[0] = -0x100;
    sceneObject->v[0].ob[1] = 0x100;
    sceneObject->v[0].ob[2] = 0;
    sceneObject->v[0].flag = 0;
    sceneObject->v[0].tc[0] = 0;
    sceneObject->v[0].tc[1] = 0;
    sceneObject->v[1].ob[0] = 0x100;
    sceneObject->v[1].ob[1] = 0x100;
    sceneObject->v[1].ob[2] = 0;
    sceneObject->v[1].flag = 0;
    sceneObject->v[1].tc[0] = imageWidth << 6;
    sceneObject->v[1].tc[1] = 0;
    sceneObject->v[2].ob[0] = 0x100;
    sceneObject->v[2].ob[1] = -0x100;
    sceneObject->v[2].ob[2] = 0;
    sceneObject->v[2].flag = 0;
    sceneObject->v[2].tc[0] = imageWidth << 6;
    sceneObject->v[2].tc[1] = imageHeight << 6;
    sceneObject->v[3].ob[0] = -0x100;
    sceneObject->v[3].ob[1] = -0x100;
    sceneObject->v[3].ob[2] = 0;
    sceneObject->v[3].flag = 0;
    sceneObject->v[3].tc[0] = 0;
    sceneObject->v[3].tc[1] = imageHeight << 6;
    for (partIndex = sceneObject->count; partIndex != 0; partIndex--, scenePart++) {
        scenePart->mtxA = matrixStorage;
        scenePart->image = -1;
        scenePart->alpha = 1.0f;
        matrixStorage += 0x40;
    }
    for (partIndex = sceneObject->count, scenePart = sceneObject->parts; partIndex != 0; partIndex--, scenePart++) {
        scenePart->mtxB = matrixStorage;
        matrixStorage += 0x40;
    }
    return sceneObject;
}

