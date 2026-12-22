#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    u16 flags;
    u64 start;
    u64 end;
} TaskTime;

typedef struct Task {
    s32 type;
    u8 pad4[0x35];
    u8 index;
    u8 pad3A[6];
    TaskTime times[2];
    u8 r;
    u8 g;
    u8 b;
    struct Task *next;
} Task;

extern u8 D_800D6228[];
extern u8 D_800D7430[];
extern Task *D_800D7AF0;

void *func_800A98E4(void *arg0) {
    Task *task;
    s32 y;
    u64 diff;
    u64 min;
    f32 width;
    f32 x;
    s32 idx;
    s32 pad[2];

    func_800B1BFC(&arg0, 0, D_800D6228, 0x120, 8, 1.0f, 1.0f, 0x10, 0xDC, 0xFF, 0xFF, 0xFF, 0x85);
    y = 0xD9;
    min = -1;
    for (task = D_800D7AF0; task != NULL; task = task->next) {
        idx = task->index;
        if ((task->times[idx].flags & 1) && task->type == 2) {
            if (task->times[idx].start < min) {
                min = task->times[idx].start;
            }
        }
    }
    for (task = D_800D7AF0; task != NULL && (y & 0xFFFFFFFF); task = task->next) {
        idx = task->index;
        if (task->times[idx].flags & 1) {
            switch (task->type) {
                case 0:
                    width = task->times[idx].start * 64.0;
                    x = 0.0f;
                    break;
                case 1:
                    diff = task->times[idx].end - task->times[idx].start;
                    width = (f32) diff * 64.0f * 60.0f / 46875000.0;
                    x = 0.0f;
                    break;
                case 2:
                    diff = task->times[idx].end - task->times[idx].start;
                    width = (diff * 64 / 3000) * (64 * 60 * 0.000001);
                    diff = task->times[idx].start - min;
                    x = (diff * 64 / 3000) * (64 * 60 * 0.000001);
                    break;
            }
            x += 16.0f;
            if (width > 288.0f) {
                width = 288.0f;
            } else if (width < 1.0f) {
                width = 1.0f;
            }
            func_800B1BFC(&arg0, 0, D_800D7430, 0x120, 3, width / 288.0f, 1.0f, x, y, task->r, task->g, task->b, 0x85);
            y -= 3;
            task->times[idx].flags = 0;
            func_800A98C0(task);
        }
    }
    return arg0;
}

