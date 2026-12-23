#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
typedef struct {
    u32 w0;
    u32 w1;
} GfxWords;

typedef struct {
    u8 pad0[0x14];
    s32 count;
    s32 unk18;
    void **lists;
    void *segment[2];
    s32 animated;
} DrawModel;

u32 osVirtualToPhysical(void *);

/**
 * Appends a command for the selected model segment, then appends a command for each model display
 * list. Returns the graphics pointer just past the emitted commands.
 */
GfxWords *func_800A4C20(GfxWords *gfx, DrawModel *model, s32 frame) {
    s32 count;
    void **list;

    if (model->animated) {
        GfxWords *g = gfx++; g->w0 = 0xDB060028; g->w1 = osVirtualToPhysical(model->segment[frame]);
    } else {
        GfxWords *g = gfx++; g->w0 = 0xDB060028; g->w1 = osVirtualToPhysical(model->segment[0]);
    }
    for (count = model->count, list = model->lists; count != 0; count--, list++) {
        GfxWords *g = gfx++; g->w0 = 0xDE000000; g->w1 = osVirtualToPhysical(*list);
    }
    return gfx;
}

