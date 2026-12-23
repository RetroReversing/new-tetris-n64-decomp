#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct { f32 m00, m01, m02, m03, m10, m11, m12, m13, m20, m21, m22, m23, m30, m31, m32, m33; } JM;
typedef struct { s32 w[16]; } JL;
typedef struct { u8 pad0[0x80]; JM cur; JM prev; } JData;
typedef struct { u16 flags; u8 type; u8 n; void **kids; s32 pad8; JData *data; u8 pad10[0x30]; } JNode;
typedef struct { u8 pad0[8]; u16 norm[6]; f32 fovy; f32 near; f32 far; f32 pad20; f32 aspect; s32 pad28; JL *mtx; } JCam;
typedef struct { s32 n; s32 nFixed; u8 pad8[0x10]; JNode *nodes; u8 pad1C[8]; JCam *cam; } JSkel;
typedef struct { u8 pad0[0x10]; JSkel skel; } JModel;
typedef struct { s32 flags; u8 frame; u8 pad5[3]; JModel *model; JM mC; JM m4C; JM m8C; JM mCC; JM m10C; } JInst;

void buildNodeTransformMatrix(JNode *, JM *);
void multiplyMatrix4x4(JM *, JM *, JM *);
void scaleRotationMatrixAxes(JM *, JM *);
void func_800A57A4(JM *, JM *);
void updateNodeWorldTransforms(JNode *, JM *);
void invertRigidTransform(JM *, JM *);
void multiplyAffineTransforms(JM *, JM *, JM *);
void guMtxF2L(JM *, JL *);
void guPerspectiveF(JM *, u16 *, f32, f32, f32, f32, f32);

/**
 * Updates the camera and fixed skeleton node transforms, then processes remaining nodes marked for
 * inherited transforms. It also builds the camera projection and writes the selected matrix for the
 * current frame.
 */
void func_800A59C0(JInst *arg0, JM *arg1) {
    JNode *node;
    s32 n;
    s32 i;
    s32 padA;
    s32 padB;
    JSkel *skel;
    JM sp1E0;
    JM sp1A0;
    JM sp160;
    JM sp120;
    JM spE0;
    JM spA0;

    skel = &arg0->model->skel;
    sp1E0 = *arg1;
    func_800A57A4(&sp1E0, &sp1E0);
    node = skel->nodes;
    n = skel->n;
    if (skel->cam != NULL) {
        if (!(arg0->flags & 0x40)) {
            JCam *cam;
            f32 near;
            f32 far;
            JM tmp;

            if (arg0->flags & 8) {
                if (arg0->flags & 0x10) {
                    func_800A57A4(&arg0->m4C, &spE0);
                } else {
                    buildNodeTransformMatrix(node, &sp160);
                    func_800A57A4(&arg0->m4C, &sp1A0);
                    multiplyAffineTransforms(&spE0, &sp160, &sp1A0);
                }
            } else {
                if (arg0->flags & 0x10) {
                    buildNodeTransformMatrix(node, &spE0);
                } else {
                    buildNodeTransformMatrix(node, &sp160);
                    multiplyAffineTransforms(&spE0, &sp1E0, &sp160);
                }
            }
            scaleRotationMatrixAxes(&spE0, &node->data->prev);
            tmp = node->data->prev;
            node->data->cur = tmp;
            arg0->m4C = tmp;
            invertRigidTransform(&node->data->prev, &arg0->m8C);
            node->data->cur.m30 *= 16.0f;
            node->data->cur.m31 *= 16.0f;
            node->data->cur.m32 *= 16.0f;
            invertRigidTransform(&node->data->cur, &arg0->mCC);
            node->flags |= 2;
            cam = skel->cam;
            near = cam->near * 16.0f;
            if (near < 2.0f) {
                near = 2.0f;
            }
            if (near > 4.0f) {
                near = 4.0f;
            }
            far = cam->far * 16.0f;
            if (far > 32000.0f) {
                far = 32000.0f;
            }
            guPerspectiveF(&spA0, &cam->norm[arg0->frame], cam->fovy, cam->aspect, near, far, 2.0f);
            arg0->m10C = spA0;
            multiplyMatrix4x4(&sp120, &spA0, &arg0->mCC);
            if (arg0->flags & 0x4000) {
                guMtxF2L(&spA0, &cam->mtx[arg0->frame]);
            } else {
                guMtxF2L(&sp120, &cam->mtx[arg0->frame]);
            }
        }
        node++;
        n--;
    }
    if (skel->nFixed != 0) {
        for (i = skel->nFixed - 1; i != 0; i--) {
            if (arg0->flags & 0x20) {
                buildNodeTransformMatrix(node, &sp120);
            } else {
                buildNodeTransformMatrix(node, &sp160);
                multiplyAffineTransforms(&sp120, &sp1E0, &sp160);
            }
            scaleRotationMatrixAxes(&sp120, &node->data->cur);
            node->data->prev = node->data->cur;
            node->flags |= 2;
            node++;
            n--;
        }
    }
    for (i = n; i != 0; i--) {
        if (node->flags & 0x100) {
            updateNodeWorldTransforms(node, &sp1E0);
        }
        node++;
    }
}

