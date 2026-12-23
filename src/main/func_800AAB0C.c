#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct { s32 flags; u8 pad[0x10]; } Face;
typedef struct { s32 w[4]; } Vert;
typedef struct { u8 pad[0x140]; f32 a, b, c, d, e, f, g, h, i, j, k, l; u8 pad2[0x18]; } NodeData;
typedef struct Node { u8 pad[3]; u8 count; struct Node **children; s32 unk8; NodeData *data; u8 pad2[0x30]; } Node;
typedef struct { u8 pad[8]; void *unk8; void *unkC; u8 pad2[4]; s32 faceCount; void *unk18; s32 unk1C; Vert *src; Vert *verts; s32 unk28; Face *faces; } Geo;
typedef struct { Node *node; s32 unk4; } Track;
typedef struct { s32 unk0; s32 count; u8 pad[0xC]; Track *tracks; } Anim;
typedef struct {
    s32 id; s32 unk4; u8 *data; s32 unkC; s32 nodeCount; s32 matCount; s32 geoCount; s32 texCount; s32 unk20; s32 unk24;
    Node *nodes; Anim *anim; s32 unk30; void *skel; Geo **mats; Geo **geos; void **texs;
} Model;
void *allocateScrollerAssetBuffer(s32);
void *loadAssetByIndex();
void loadAssetGroups(void *);

/**
 * Resolves the model’s node, skeleton, material, geometry, texture, and animation references, then
 * allocates and lays out its runtime data buffer. It also copies vertex data and converts animation
 * track indices to node pointers.
 */
s32 func_800AAB0C(Model *m) {
    s32 i;
    s32 n;
    s32 j;
    s32 flag;
    s32 size;
    Node *node;
    Node **child;
    Vert *src;
    Vert *dst;
    Geo **mat;
    Geo **geo;
    Face *face;
    void **tex;
    Track *track;
    Geo **mat2;
    Geo **geo2;

    n = m->nodeCount;
    node = m->nodes;
    size = 0;
    for (i = 0; i < n; i++, node++) {
        child = node->children;
        size += 0x188;
        for (j = node->count; j != 0; j--, child++) {
            *child = (s32) *child + m->nodes;
        }
    }
    if ((s32) m->skel != -1) {
        m->skel = loadAssetByIndex((s32) m->skel);
        size += 0x80;
    } else {
        m->skel = NULL;
    }
    if (m->mats != NULL) {
        mat = m->mats;
        for (i = m->matCount; i != 0; i--, mat++) {
            *mat = loadAssetByIndex((s32) *mat);
            size += 0x20;
        }
    }
    if (m->geos != NULL) {
        geo = m->geos;
        for (i = m->geoCount; i != 0; i--, geo++) {
            *geo = loadAssetByIndex((s32) *geo);
            flag = 0;
            if ((*geo)->unk28 != 0) {
                size += 7;
                size &= ~7;
                size += (s32) (*geo)->verts * 0x10;
            }
            face = (*geo)->faces;
            for (j = (*geo)->faceCount; j != 0; j--, face++) {
                if (*(__unaligned s32 *) &face->flags & 3) {
                    flag |= 1;
                }
            }
            if (flag) {
                (*geo)->unk8 = (void *) -1;
                (*geo)->unkC = (void *) -1;
                size += 0x60;
            } else {
                (*geo)->unk8 = 0;
                (*geo)->unkC = 0;
            }
        }
    }
    if (m->texs != NULL) {
        tex = m->texs;
        for (i = m->texCount; i != 0; i--, tex++) {
            *tex = loadAssetByIndex((s32) *tex);
        }
    }
    m->data = allocateScrollerAssetBuffer(size);
    node = m->nodes;
    size = (s32) m->data;
    for (i = m->nodeCount; i != 0; i--, node++) {
        node->data = (NodeData *) size;
        size += 0x188;
        node->data->a = 0.0f;
        node->data->b = 0.0f;
        node->data->c = 0.0f;
        node->data->d = 0.0f;
        node->data->e = 0.0f;
        node->data->f = 0.0f;
        node->data->g = 0.0f;
        node->data->h = 0.0f;
        node->data->i = 0.0f;
        node->data->j = 0.0f;
        node->data->k = 0.0f;
        node->data->l = 0.0f;
    }
    if (m->skel != NULL) {
        *(u8 **) ((u8 *) m->skel + 0x2C) = (u8 *) size;
        size += 0x80;
    }
    if (m->mats != NULL) {
        mat2 = m->mats;
        for (i = m->matCount; i != 0; i--, mat2++) {
            (*mat2)->unk18 = (void *) size;
            size += 0x20;
        }
    }
    if (m->geos != NULL) {
        geo2 = m->geos;
        for (i = m->geoCount; i != 0; i--, geo2++) {
            if ((*geo2)->unk28 != 0) {
                flag = (s32) (*geo2)->verts;
                size = ((size + 7) & ~7);
                (*geo2)->verts = (Vert *) size;
                src = (*geo2)->src;
                dst = (Vert *) size;
                for (j = flag; j != 0; j--, src++, dst++) {
                    *dst = *src;
                }
                size += flag * 0x10;
            }
            if ((*geo2)->unk8 != NULL) {
                (*geo2)->unk8 = (void *) size;
                size += 0x40;
            }
            if ((*geo2)->unkC != NULL) {
                (*geo2)->unkC = (void *) size;
                size += 0x20;
            }
        }
    }
    if (m->anim != NULL) {
        loadAssetGroups(m->anim);
        track = m->anim->tracks;
        for (i = m->anim->count; i != 0; i--, track++) {
            if ((s32) track->node == -1) {
                track->node = NULL;
            } else {
                track->node = &m->nodes[(s32) track->node];
            }
        }
    }
    return 0;
}

