#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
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
extern Task *activeEffectList;

/**
 * Draws active tasks as colored timeline bars, scaling each bar to its duration and clearing the
 * task's pending display flag.
 */
void *func_800A98E4(void *displayList) {
    Task *task;
    s32 rowY;
    u64 duration;
    u64 earliestStart;
    f32 barWidth;
    f32 barX;
    s32 timeIndex;
    s32 pad[2];

    drawTexturedSprite(&displayList, 0, D_800D6228, 0x120, 8, 1.0f, 1.0f, 0x10, 0xDC, 0xFF, 0xFF, 0xFF, 0x85);
    rowY = 0xD9;
    earliestStart = -1;
    for (task = activeEffectList; task != NULL; task = task->next) {
        timeIndex = task->index;
        if ((task->times[timeIndex].flags & 1) && task->type == 2) {
            if (task->times[timeIndex].start < earliestStart) {
                earliestStart = task->times[timeIndex].start;
            }
        }
    }
    for (task = activeEffectList; task != NULL && (rowY & 0xFFFFFFFF); task = task->next) {
        timeIndex = task->index;
        if (task->times[timeIndex].flags & 1) {
            switch (task->type) {
                case 0:
                    barWidth = task->times[timeIndex].start * 64.0;
                    barX = 0.0f;
                    break;
                case 1:
                    duration = task->times[timeIndex].end - task->times[timeIndex].start;
                    barWidth = (f32) duration * 64.0f * 60.0f / 46875000.0;
                    barX = 0.0f;
                    break;
                case 2:
                    duration = task->times[timeIndex].end - task->times[timeIndex].start;
                    barWidth = (duration * 64 / 3000) * (64 * 60 * 0.000001);
                    duration = task->times[timeIndex].start - earliestStart;
                    barX = (duration * 64 / 3000) * (64 * 60 * 0.000001);
                    break;
            }
            barX += 16.0f;
            if (barWidth > 288.0f) {
                barWidth = 288.0f;
            } else if (barWidth < 1.0f) {
                barWidth = 1.0f;
            }
            drawTexturedSprite(&displayList, 0, D_800D7430, 0x120, 3, barWidth / 288.0f, 1.0f, barX, rowY, task->r, task->g, task->b, 0x85);
            rowY -= 3;
            task->times[timeIndex].flags = 0;
            advanceTimelineSourceSlot(task);
        }
    }
    return displayList;
}

