#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct {
    s32 w0;
    s32 w1;
} RPacket;

typedef struct {
    f32 m[4][4];
} RMtxF;

typedef struct {
    s32 m[4][4];
} RMtx;

typedef struct {
    f32 x;
    f32 y;
    f32 z;
} RVec;

typedef struct {
    u32 flags;
    f32 r;
    f32 g;
    f32 b;
    f32 transparency;
} RMaterial;

typedef struct {
    u8 col[3];
    s8 pad1;
    u8 colc[3];
    s8 pad2;
    s8 dir[3];
    s8 pad3;
    s32 pad4;
} RGfxLight;

typedef struct {
    RGfxLight l[2];
} RLookAt;

typedef struct {
    u8 pad0[8];
    f32 intensity;
    f32 r;
    f32 g;
    f32 b;
    RGfxLight *gfx;
} RLight;

typedef struct {
    RMtx mtx[2];
    RMtxF scaled;
    RMtxF world;
} RJointData;

typedef struct {
    u16 flags;
    u8 pad2[0xA];
    RJointData *data;
    u8 pad10[0x18];
    RVec scale;
    u8 pad34[0xC];
} RJoint;

typedef struct {
    u8 pad0[8];
    u16 perspNorm[2];
    u8 padC[0x1C];
    void *viewport;
    RMtx *proj;
} RCamera;

typedef struct {
    u8 pad0[8];
    RLookAt *lookat;
    u8 padC[4];
    f32 transparency;
    u8 pad14[4];
    f32 scale;
    void **dls;
    void *vertices;
    u8 pad24[8];
    RMaterial *materials;
} RObject;

typedef struct {
    f32 frame;
    s16 base;
    s16 max;
} RTexAnim;

typedef struct {
    f32 nearDist;
    f32 farDist;
    f32 r;
    f32 g;
    f32 b;
    f32 a;
} RFog;

typedef struct {
    u8 pad0[8];
    s16 format;
    s16 width;
    s16 height;
    u8 flags;
    u8 levels;
} RTexture;

typedef struct {
    s32 unk_00;
    s32 numLights;
    u8 pad8[0xC];
    s32 numCmds;
    RJoint *joints;
    u8 pad1C[4];
    RFog *fog;
    RCamera *camera;
    RLight **lights;
    RObject **objects;
    RTexture **textures;
    RTexAnim *texAnims;
    s16 *cmds;
} RScene;

typedef struct {
    u8 pad0[0x10];
    RScene scene;
} RFile;

typedef struct {
    u32 flags;
    u8 frame;
    u8 unk_05;
    u16 unk_06;
    RFile *file;
    u8 padC[0x70];
    RVec eye;
} RInstance;

typedef struct {
    RInstance *inst;
    RScene *scene;
    RJoint *joint;
    RObject *object;
    RTexture *texture;
    RMaterial *material;
    s32 unk_18;
    RLight *lights[8];
    u32 geomSet;
    u32 geomClear;
    u32 filter;
    u8 r;
    u8 g;
    u8 b;
    u8 a;
    u32 cycle;
    u32 mode1;
    u32 mode2;
    u8 pad58[8];
} RState;

extern RState D_801293F0;
extern RState D_80129390;
extern RGfxLight D_800D6208;

RPacket *appendTextureDisplayListCommands(RPacket *, void *);
void crossProduct3f(RVec *, RVec *, RVec *);
void guLookAtReflect(RMtx *, RLookAt *, f32, f32, f32, f32, f32, f32, f32, f32, f32);
void guMtxF2L(RMtxF *, RMtx *);
void guNormalize(f32 *, f32 *, f32 *);
s32 osVirtualToPhysical(void *);

#define _SHIFTL(v, s, w) ((u32) (((u32) (v) & ((0x01 << (w)) - 1)) << (s)))
#define PKT(a, b) { RPacket *p = gfx++; p->w0 = (a); p->w1 = (s32) (b); }
#define LIGHT(l, n) PKT(_SHIFTL(0xDC, 24, 8) | _SHIFTL(1, 19, 5) | _SHIFTL(((n) * 24 + 24) / 8, 8, 8) | _SHIFTL(10, 0, 8), l)

#define PKT0(a, b) { RPacket *p = gfx++; p->w0 = (a); p->w1 = (b); }

RPacket *buildRenderModeCommands(RPacket *arg0) {

    D_801293F0.geomSet = 0x220405;
    D_801293F0.geomClear = 0xD0000;
    D_801293F0.cycle = 0;
    D_801293F0.r = 0;
    D_801293F0.g = 0;
    D_801293F0.b = 0;
    D_801293F0.a = 0;
    D_801293F0.mode1 = 0x442078;
    D_801293F0.mode2 = 0x112078;
    D_801293F0.filter = 0x2000;
    { RPacket *p = arg0++; p->w0 = 0xD9000000 | (~D_801293F0.geomClear & 0xFFFFFF); p->w1 = 0; }
    { RPacket *p = arg0++; p->w0 = 0xD9FFFFFF; p->w1 = D_801293F0.geomSet; }
    { RPacket *p = arg0++; p->w0 = 0xE3000A01; p->w1 = D_801293F0.cycle; }
    { RPacket *p = arg0++; p->w0 = 0xFA000000; p->w1 = ((D_801293F0.r & 0xFF) << 24) | ((D_801293F0.g & 0xFF) << 16) | ((D_801293F0.b & 0xFF) << 8) | (D_801293F0.a & 0xFF); }
    { RPacket *p = arg0++; p->w0 = 0xE200001C; p->w1 = D_801293F0.mode1 | D_801293F0.mode2; }
    { RPacket *p = arg0++; p->w0 = 0xE3001201; p->w1 = D_801293F0.filter; }
    D_80129390 = D_801293F0;
    return arg0;
}


RPacket *emitMaterialRenderState(RPacket *gfx) {
    u32 flags;
    s32 r, g, b, a;

    flags = *(__unaligned u32 *) &D_801293F0.material->flags;
    if (D_801293F0.texture != NULL) {
        if (flags & 1) {
            PKT0(_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL(D_801293F0.texture->levels, 11, 3) | _SHIFTL(0, 8, 3) | _SHIFTL(1, 1, 7), _SHIFTL(D_801293F0.texture->width << 6, 16, 16) | _SHIFTL(D_801293F0.texture->height << 6, 0, 16))
        } else {
            u16 level;

            if (D_801293F0.texture->flags & 0x40) {
                level = D_801293F0.texture->levels - 1;
            } else {
                level = D_801293F0.texture->levels;
            }
            PKT0(_SHIFTL(0xD7, 24, 8) | _SHIFTL(0, 16, 8) | _SHIFTL(level, 11, 3) | _SHIFTL(0, 8, 3) | _SHIFTL(1, 1, 7), _SHIFTL(0x8000, 16, 16) | _SHIFTL(0x8000, 0, 16))
        }
    }
    PKT0(0xE7000000, 0)
    D_801293F0.geomSet = 4;
    D_801293F0.geomClear = 0;
    if (flags & 0x200) {
        D_801293F0.geomClear |= 1;
    } else {
        D_801293F0.geomSet |= 1;
    }
    if (flags & 0x10) {
        D_801293F0.geomSet |= 0x200000;
    } else {
        D_801293F0.geomClear |= 0x200000;
    }
    if (flags & 4) {
        D_801293F0.geomSet |= 0x400;
    } else {
        D_801293F0.geomClear |= 0x400;
    }
    if (flags & 8) {
        D_801293F0.geomClear |= 0x20000;
    } else {
        D_801293F0.geomSet |= 0x20000;
    }
    if (flags & 1) {
        D_801293F0.geomSet |= 0x40000;
        if (flags & 2) {
            D_801293F0.geomSet |= 0x80000;
        } else {
            D_801293F0.geomClear |= 0x80000;
        }
    } else {
        D_801293F0.geomClear |= 0xC0000;
    }
    if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
        s32 fogMin, fogMax;

        r = D_801293F0.scene->fog->r * 255.0f;
        g = D_801293F0.scene->fog->g * 255.0f;
        b = D_801293F0.scene->fog->b * 255.0f;
        a = D_801293F0.scene->fog->a * 255.0f;
        if (r < 0) r = 0;
        if (r > 255) r = 255;
        if (g < 0) g = 0;
        if (g > 255) g = 255;
        if (b < 0) b = 0;
        if (b > 255) b = 255;
        if (a < 0) a = 0;
        if (a > 255) a = 255;
        PKT0(0xF8000000, _SHIFTL(r, 24, 8) | _SHIFTL(g, 16, 8) | _SHIFTL(b, 8, 8) | _SHIFTL(a, 0, 8))
        fogMin = D_801293F0.scene->fog->nearDist;
        fogMax = D_801293F0.scene->fog->farDist;
        if (fogMin != fogMax) {
            PKT0(0xDB080000, _SHIFTL(128000 / (fogMax - fogMin), 16, 16) | _SHIFTL((500 - fogMin) * 256 / (fogMax - fogMin), 0, 16))
        }
        D_801293F0.geomSet |= 0x10000;
    } else {
        D_801293F0.geomClear |= 0x10000;
    }
    if (D_80129390.geomClear != D_801293F0.geomClear) {
        PKT0(_SHIFTL(0xD9, 24, 8) | _SHIFTL(~(u32) D_801293F0.geomClear, 0, 24), 0)
    }
    if (D_80129390.geomSet != D_801293F0.geomSet) {
        PKT0(0xD9FFFFFF, D_801293F0.geomSet)
    }
    if (flags & 0x80) {
        D_801293F0.filter = 0;
    } else {
        D_801293F0.filter = 0x2000;
    }
    if (D_80129390.filter != D_801293F0.filter) {
        PKT0(0xE3001201, D_801293F0.filter)
    }
    r = *(__unaligned f32 *) &D_801293F0.material->r * 255.0f;
    g = *(__unaligned f32 *) &D_801293F0.material->g * 255.0f;
    b = *(__unaligned f32 *) &D_801293F0.material->b * 255.0f;
    a = (1.0f - *(__unaligned f32 *) &D_801293F0.material->transparency) * (1.0f - D_801293F0.object->transparency) * 255.0f;
    if (r < 0) r = 0;
    if (r > 255) r = 255;
    if (g < 0) g = 0;
    if (g > 255) g = 255;
    if (b < 0) b = 0;
    if (b > 255) b = 255;
    if (a < 0) a = 0;
    if (a > 255) a = 255;
    D_801293F0.r = r;
    D_801293F0.g = g;
    D_801293F0.b = b;
    D_801293F0.a = a;
    if (D_801293F0.r != D_80129390.r || D_801293F0.g != D_80129390.g || D_801293F0.b != D_80129390.b || D_801293F0.a != D_80129390.a) {
        PKT0(0xFA000000, _SHIFTL(D_801293F0.r, 24, 8) | _SHIFTL(D_801293F0.g, 16, 8) | _SHIFTL(D_801293F0.b, 8, 8) | _SHIFTL(D_801293F0.a, 0, 8))
    }
    if (D_801293F0.a < 255) {
        if (flags & 0x100) {
            D_801293F0.mode1 = 0x404DD8;
            D_801293F0.mode2 = 0x104DD8;
        } else {
            D_801293F0.mode1 = 0x4049F8;
            D_801293F0.mode2 = 0x1049F8;
        }
    } else if (D_801293F0.texture != NULL) {
        s32 format = D_801293F0.texture->format;
        if (D_801293F0.texture->flags & 0x20) {
            if (flags & 0x100) {
                D_801293F0.mode1 = 0x404DD8;
                D_801293F0.mode2 = 0x104DD8;
            } else if (format == 1 || format == 3 || format == 8) {
                D_801293F0.mode1 = 0x4049F8;
                D_801293F0.mode2 = 0x1049F8;
            } else {
                D_801293F0.mode1 = 0x443078;
                D_801293F0.mode2 = 0x113078;
            }
        } else if (flags & 0x100) {
            D_801293F0.mode1 = 0x442D58;
            D_801293F0.mode2 = 0x112D58;
        } else {
            D_801293F0.mode1 = 0x442078;
            D_801293F0.mode2 = 0x112078;
        }
    } else if (flags & 0x100) {
        D_801293F0.mode1 = 0x442D58;
        D_801293F0.mode2 = 0x112D58;
    } else {
        D_801293F0.mode1 = 0x442078;
        D_801293F0.mode2 = 0x112078;
    }
    if (!(flags & 0x40)) {
        D_801293F0.mode1 &= ~8;
        D_801293F0.mode2 &= ~8;
    }
    if (flags & 0x200) {
        D_801293F0.mode1 &= ~0x30;
        D_801293F0.mode2 &= ~0x30;
    }
    D_801293F0.cycle = 0;
    if (D_801293F0.texture != NULL) {
        if (D_801293F0.texture->levels != 0 || (D_801293F0.texture->flags & 0x40)) {
            D_801293F0.mode1 = 0xC080000;
            D_801293F0.cycle = 0x100000;
        } else if (flags & 1) {
            D_801293F0.mode1 = 0xC080000;
            D_801293F0.cycle = 0x100000;
        }
    }
    if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
        D_801293F0.mode1 = 0xC8000000;
        D_801293F0.cycle = 0x100000;
    }
    if (D_801293F0.texture != NULL) {
        if (flags & 1) {
            PKT0(0xFCFFFE04, 0xFF0CF3FF)
        } else if (D_801293F0.texture->levels != 0 || (D_801293F0.texture->flags & 0x40)) {
            if (flags & 0x100) {
                PKT0(0xFC26A004, 0x1F0C93FF)
            } else {
                PKT0(0xFC26A004, 0x1F0C93FF)
            }
        } else if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
            if (flags & 0x100) {
                PKT0(0xFC1217FF, 0xFFFFFE3C)
            } else {
                PKT0(0xFC121604, 0xFF0FFFFF)
            }
        } else {
            if (flags & 0x100) {
                PKT0(0xFC121824, 0xFF33FFFF)
            } else {
                PKT0(0xFC121624, 0xFF2FFFFF)
            }
        }
    } else if (D_801293F0.scene->fog != NULL && !(flags & 0x400)) {
        PKT0(0xFCFFFE64, 0xFF7071FF)
    } else {
        PKT0(0xFC323864, 0xFF73FFFF)
    }
    PKT0(0xE3000A01, D_801293F0.cycle)
    PKT0(0xE200001C, D_801293F0.mode1 | D_801293F0.mode2)
    D_80129390 = D_801293F0;
    return gfx;
}


/**
 * Builds the model's display list by setting camera and light state, then processing scene commands
 * for textures, joints, objects, and materials. It updates per-frame matrices and returns the
 * completed display list.
 */
RPacket *func_800A7EFC(RPacket *gfx, RInstance *inst) {
    RCamera *cam;
    static s32 D_80129580;
    static s32 D_80129584;
    static s32 D_80129588;
    static s32 D_8012958C;
    static RCamera *D_80129590;
    static RJoint *D_80129594;
    static RMtxF D_80129598;
    static RMtxF *D_801295D8;
    static s16 *D_801295DC;
    s32 frame;
    s32 n;
    RLight **lights;
    s32 idx;
    s32 cmd;

    frame = inst->frame;
    frame &= 1;
    D_801293F0.inst = inst;
    D_801293F0.scene = &inst->file->scene;
    D_801293F0.object = NULL;
    D_801293F0.texture = NULL;
    D_801293F0.material = NULL;
    D_80129594 = inst->file->scene.joints;
    PKT(0xE7000000, 0)
    cam = D_801293F0.scene->camera;
    if (cam != NULL) {
        if (!(D_801293F0.inst->flags & 0x40)) {
            PKT(0xE2001E01, 0)
            PKT(0xE2001D00, 0)
            PKT(0xE3001A01, 0x20)
            PKT(0xE3001801, 0x80)
            PKT(0xE3001700, 0)
            PKT(0xE3001402, 0xC00)
            PKT(0xE3001201, 0x2000)
            PKT(0xE3000F00, 0x10000)
            PKT(0xE3001001, 0)
            PKT(0xE3000D01, 0)
            PKT(0xE3000C00, 0x80000)
            PKT(0xE3000A01, 0)
            PKT(0xE200001C, 0x552078)
            PKT(0xFA000000, 0xFFFFFF80)
            PKT(0xFCFFFFFF, 0xFFFE793C)
            PKT(0xE3000800, 0)
            PKT(0xDA380007, &cam->proj[frame])
            PKT(0xDB0E0000, cam->perspNorm[frame])
            PKT(0xDC080008, cam->viewport)
            D_80129590 = cam;
        }
        D_80129594++;
    }
    D_80129588 = 0;
    if (D_801293F0.scene->lights != NULL && !(D_801293F0.inst->flags & 0x80)) {
        lights = D_801293F0.scene->lights;
        for (D_80129580 = D_801293F0.scene->numLights; D_80129580 != 0; D_80129580--, lights++, D_80129594++, D_80129588++) {
            f32 r, g, b;
            RMtxF *m = &D_80129594->data->world;
            s8 *dir = ((*lights)->gfx + frame)->dir;

            *dir++ = (s32) (m->m[2][0] * 90.0f);
            *dir++ = (s32) (m->m[2][1] * 90.0f);
            *dir++ = (s32) (m->m[2][2] * 90.0f);
            r = (*lights)->r;
            if (r > 1.0) {
                r = 1.0f;
            } else if (r < 0.0) {
                r = 0.0f;
            }
            g = (*lights)->g;
            if (g > 1.0) {
                g = 1.0f;
            } else if (g < 0.0) {
                g = 0.0f;
            }
            b = (*lights)->b;
            if (b > 1.0) {
                b = 1.0f;
            } else if (b < 0.0) {
                b = 0.0f;
            }
            (*lights)->gfx[frame].col[0] = (*lights)->gfx[frame].colc[0] = (*lights)->intensity * r * 255.0;
            (*lights)->gfx[frame].col[1] = (*lights)->gfx[frame].colc[1] = (*lights)->intensity * g * 255.0;
            (*lights)->gfx[frame].col[2] = (*lights)->gfx[frame].colc[2] = (*lights)->intensity * b * 255.0;
            D_801293F0.lights[D_80129588] = *lights;
        }
        if (D_801293F0.scene->numLights == 1) {
            LIGHT(&D_801293F0.scene->lights[0]->gfx[frame], 2)
            LIGHT(&D_800D6208, 1)
        } else {
            lights = D_801293F0.scene->lights;
            n = 1;
            for (D_80129580 = D_801293F0.scene->numLights; D_80129580 != 0; D_80129580--) {
                LIGHT((*lights)->gfx + frame, n)
                n++;
                lights++;
            }
        }
        switch (D_80129588) {
        case 1:
            PKT(0xDB020000, 0x18)
            break;
        case 2:
            PKT(0xDB020000, 0x18)
            break;
        case 3:
            PKT(0xDB020000, 0x30)
            break;
        case 4:
            PKT(0xDB020000, 0x48)
            break;
        case 5:
            PKT(0xDB020000, 0x60)
            break;
        case 6:
            PKT(0xDB020000, 0x78)
            break;
        case 7:
            PKT(0xDB020000, 0x90)
            break;
        case 8:
            PKT(0xDB020000, 0xA8)
            break;
        }
    } else {
        if (D_801293F0.scene->numLights != 0) {
            for (D_80129580 = D_801293F0.scene->numLights; D_80129580 != 0; D_80129580--) {
                D_80129594++;
            }
        }
    }
    for (D_80129580 = D_80129588; D_80129580 < 8; D_80129580++) {
        D_801293F0.lights[D_80129580] = NULL;
    }
    gfx = buildRenderModeCommands(gfx);
    D_80129580 = D_801293F0.scene->numCmds;
    for (D_801295DC = D_801293F0.scene->cmds; D_80129580 != 0; D_80129580--, D_801295DC++) {
        cmd = *D_801295DC >> 8;
        idx = *D_801295DC & 0xFF;
        switch (cmd) {
        case 3: {
            s32 k = idx;

            idx = D_801293F0.scene->texAnims[idx].frame;
            if (idx > D_801293F0.scene->texAnims[k].max) {
                idx = D_801293F0.scene->texAnims[k].max;
            }
            idx += D_801293F0.scene->texAnims[k].base;
        }
        case 1:
            if (idx == 0xFF) {
                D_801293F0.texture = NULL;
                PKT(0xD7000000, 0)
            } else {
                D_801293F0.texture = D_801293F0.scene->textures[idx];
                gfx = appendTextureDisplayListCommands(gfx, D_801293F0.texture);
            }
            break;
        case 2:
            D_801293F0.joint = &D_801293F0.scene->joints[idx];
            PKT(0xDA380003, &D_801293F0.joint->data->mtx[frame])
            if (D_801293F0.joint->flags & 2) {
                break;
            }
            {
                RVec fwd;
                RVec up;
                RVec right;
                RMtxF *world;
                RJoint *joint;
                f32 scale;

                D_801295D8 = &D_801293F0.joint->data->scaled;
                if (D_801293F0.joint->flags & 0x200) {
                    world = &D_801293F0.joint->data->world;
                    joint = D_801293F0.joint;
                    fwd.x = inst->eye.x - world->m[3][0];
                    fwd.y = inst->eye.y - world->m[3][1];
                    fwd.z = inst->eye.z - world->m[3][2];
                    guNormalize(&fwd.x, &fwd.y, &fwd.z);
                    up.x = world->m[1][0];
                    up.y = world->m[1][1];
                    up.z = world->m[1][2];
                    crossProduct3f(&right, &up, &fwd);
                    guNormalize(&right.x, &right.y, &right.z);
                    crossProduct3f(&fwd, &right, &up);
                    D_801295D8->m[0][0] = joint->scale.x * right.x;
                    D_801295D8->m[0][1] = joint->scale.x * right.y;
                    D_801295D8->m[0][2] = joint->scale.x * right.z;
                    D_801295D8->m[1][0] = joint->scale.y * up.x;
                    D_801295D8->m[1][1] = joint->scale.y * up.y;
                    D_801295D8->m[1][2] = joint->scale.y * up.z;
                    D_801295D8->m[2][0] = joint->scale.z * fwd.x;
                    D_801295D8->m[2][1] = joint->scale.z * fwd.y;
                    D_801295D8->m[2][2] = joint->scale.z * fwd.z;
                    D_801295D8->m[3][0] = world->m[3][0];
                    D_801295D8->m[3][1] = world->m[3][1];
                    D_801295D8->m[3][2] = world->m[3][2];
                    D_801295D8->m[3][3] = 1.0f;
                    D_801295D8->m[0][3] = 0.0f;
                    D_801295D8->m[1][3] = 0.0f;
                    D_801295D8->m[2][3] = 0.0f;
                } else {
                    D_801293F0.joint->data->scaled = D_801293F0.joint->data->world;
                }
                scale = D_801293F0.object->scale;
                D_801295D8->m[0][0] *= scale;
                D_801295D8->m[1][0] *= scale;
                D_801295D8->m[2][0] *= scale;
                D_801295D8->m[0][1] *= scale;
                D_801295D8->m[1][1] *= scale;
                D_801295D8->m[2][1] *= scale;
                D_801295D8->m[0][2] *= scale;
                D_801295D8->m[1][2] *= scale;
                D_801295D8->m[2][2] *= scale;
                D_801295D8->m[3][0] *= 16.0f;
                D_801295D8->m[3][1] *= 16.0f;
                D_801295D8->m[3][2] *= 16.0f;
                guMtxF2L(D_801295D8, &D_801293F0.joint->data->mtx[frame]);
                D_801293F0.joint->flags |= 2;
            }
            break;
        case 4:
            D_801293F0.object = D_801293F0.scene->objects[idx];
            PKT(0xDB060028, osVirtualToPhysical(D_801293F0.object->vertices))
            break;
        case 5:
            D_801293F0.material = &D_801293F0.object->materials[idx];
            if (D_801293F0.material != NULL && D_801293F0.object->transparency < 1 && *(__unaligned f32 *) &D_801293F0.material->transparency < 1) {
                RMtx look;

                gfx = emitMaterialRenderState(gfx);
                if (*(__unaligned u32 *) &D_801293F0.material->flags & 1) {
                    guLookAtReflect(&look, &D_801293F0.object->lookat[frame], inst->eye.x, inst->eye.y, inst->eye.z,
                                    D_801293F0.joint->data->world.m[3][0], D_801293F0.joint->data->world.m[3][1], D_801293F0.joint->data->world.m[3][2],
                                    0.0f, 1.0f, 0.0f);
                    PKT(0xDC08000A, &D_801293F0.object->lookat[frame].l[0])
                    PKT(0xDC08030A, &D_801293F0.object->lookat[frame].l[1])
                }
                PKT(0xDE000000, osVirtualToPhysical(D_801293F0.object->dls[idx]))
            }
            break;
        }
    }
    inst->frame ^= 1;
    D_801293F0.scene = NULL;
    return gfx;
}

