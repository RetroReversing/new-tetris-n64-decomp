#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { f32 m[4][4]; } GMtx;
typedef struct { s16 vscale[4]; s16 vtrans[4]; } GVp;
typedef struct { u8 pad[0x20]; } GLight;
typedef struct { u8 pad[0x188]; } GGeom;
typedef struct { s16 type; u8 kind; u8 state; s32 unk4; s32 unk8; GGeom *geom; f32 f[12]; } GNode;
typedef struct { s32 id; s32 unk4; f32 unk8; f32 unkC; f32 unk10; f32 unk14; GLight *light; } GItem;
typedef struct { s32 id; s32 unk4; u8 pad8[8]; f32 unk10; f32 unk14; f32 unk18; f32 unk1C; f32 unk20; f32 unk24; GVp *vp; void *mtx; } GCam;
typedef struct { s32 id; s32 unk4; void *mem; u8 padC[4]; s32 unk10; s32 unk14; s32 unk18; s32 unk1C; u8 pad20[4]; s32 unk24; GNode *nodes; s32 unk2C; u8 pad30[4]; GCam *cam; GItem **items; u8 pad3C[12]; s32 unk48; } GWorld;
typedef struct { s32 id; u8 unk4; u8 unk5; s16 unk6; GWorld *world; GMtx m0; GMtx m1; u8 pad8C[0x144]; s32 unk1D0; u8 unk1D4; u8 unk1D5; u8 unk1D6; u8 unk1D7; s32 unk1D8; s32 unk1DC; u8 pad1E0[8]; } GScene;
void *allocateScrollerAssetBuffer(s32);
void guMtxIdentF(void *);
extern f32 D_800E1170;

/**
 * Allocates a scene and its default world, camera, viewport, nodes, items, geometry, lights, and
 * identity matrices.
 */
void *func_800AC9C0(void) {
    s32 size;
    s32 i;
    s32 j;
    void *mem;
    GScene *scene;
    GWorld *world;
    GNode *node;
    GCam *cam;
    GItem *item;
    GItem **items;
    GVp *vp;
    GMtx *mtx;
    GLight *light;
    GGeom *geom;
    u8 *p;

    size = 0;
    size += 2 * sizeof(GMtx);
    size += 8 * sizeof(GLight);
    size += 2 * sizeof(GVp);
    size += sizeof(GScene);
    size += sizeof(GWorld);
    size += 9 * sizeof(GNode);
    size += sizeof(GCam);
    size += 8 * sizeof(GItem);
    size += 8 * sizeof(GItem *);
    size += 9 * sizeof(GGeom);
    p = allocateScrollerAssetBuffer(size);
    if (p == NULL) {
        return NULL;
    }
    mem = p;
    mtx = (GMtx *) p;
    p += 2 * sizeof(GMtx);
    light = (GLight *) p;
    p += 8 * sizeof(GLight);
    vp = (GVp *) p;
    p += 2 * sizeof(GVp);
    scene = (GScene *) p;
    p += sizeof(GScene);
    world = (GWorld *) p;
    p += sizeof(GWorld);
    node = (GNode *) p;
    p += 9 * sizeof(GNode);
    cam = (GCam *) p;
    p += sizeof(GCam);
    item = (GItem *) p;
    p += 8 * sizeof(GItem);
    items = (GItem **) p;
    p += 8 * sizeof(GItem *);
    geom = (GGeom *) p;
    p += 9 * sizeof(GGeom);

    scene->id = 0x818;
    scene->unk4 = 0;
    scene->unk5 = 0;
    scene->unk6 = 1;
    scene->world = world;
    guMtxIdentF(&scene->m0);
    guMtxIdentF(&scene->m1);
    scene->unk1D4 = 0;
    scene->unk1D5 = 0;
    scene->unk1D6 = 0;
    scene->unk1D7 = 1;
    scene->unk1D8 = 800;
    scene->unk1DC = 1000;
    scene->unk1D0 = 0;

    world->id = -1;
    world->unk4 = 0;
    world->mem = mem;
    world->unk10 = 2;
    world->unk14 = 1;
    world->unk1C = 0;
    world->unk18 = 0;
    world->unk24 = 0;
    world->nodes = node;
    world->unk2C = 0;
    world->cam = cam;
    world->items = items;
    world->unk48 = 0;

    node->type = 0x100;
    node->kind = 1;
    node->state = 0;
    node->unk8 = 0;
    node->unk4 = 0;
    node->geom = geom;
    for (i = 0; i < 6; i++) { node->f[i] = 0.0f; }
    for (; i < 9; i++) { node->f[i] = 1.0f; }
    node++;
    geom++;

    cam->id = -1;
    cam->unk4 = 0;
    cam->unk10 = 0.0f;
    cam->unk14 = 45.0f;
    cam->unk18 = 1.0f;
    cam->unk1C = 4096.0f;
    cam->unk20 = 1.0f;
    cam->unk24 = D_800E1170;
    cam->vp = vp;
    cam->mtx = mtx;
    for (i = 0; i < 2; i++) {
        cam->vp[i].vscale[0] = 800;
        cam->vp[i].vscale[1] = 600;
        cam->vp[i].vscale[2] = 0x3FF;
        cam->vp[i].vscale[3] = 0;
        cam->vp[i].vtrans[0] = 800;
        cam->vp[i].vtrans[1] = 600;
        cam->vp[i].vtrans[2] = 0;
        cam->vp[i].vtrans[3] = 0;
    }
    for (i = 8; i != 0; i--, node++, item++, items++, geom++, light++) {
        *items = item;
        item->id = -1;
        item->unk4 = 0;
        item->unk8 = 0.75f;
        item->unkC = 0.75f;
        item->unk10 = 0.75f;
        item->unk14 = 0.75f;
        item->light = light;
        node->type = 0x100;
        node->kind = 3;
        node->state = 0;
        node->geom = geom;
        node->unk8 = 0;
        node->unk4 = 0;
        for (j = 0; j < 9; j++) { node->f[j] = 0.0f; }
    }
    return scene;
}

