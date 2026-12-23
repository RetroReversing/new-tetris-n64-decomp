#include "decompdecomp_sync_93e4f9e412dc7dce2a5a.h"
#line 1 "func.c"
typedef struct {
    char pad0[0x8];
    void *m8;
} Arg0;

typedef struct {
    char pad0[0x10];
    s32 m10;
    char pad14[0x14];
    u8 *m28;
} Temp;

typedef struct {
    char pad0[0xF0];
    f32 f0;
    f32 f4;
    f32 f8;
    char padFC[0x74];
    f32 f170;
    f32 f174;
    f32 f178;
    f32 f17C;
    f32 f180;
    f32 f184;
} Vtx;

typedef struct {
    char pad0[0xC];
    Vtx *m0C;
} Rec;

/**
 * Computes the direction vector for each vertex record by subtracting its stored origin vector from
 * its position. It processes the number of records specified by the model data.
 */
void func_800A60FC(void *model) {
    s32 vertexCount;
    Rec *vertexRecords;

    vertexRecords = (Rec *)((Temp *)((Arg0 *)model)->m8)->m28;
    vertexCount = ((Temp *)((Arg0 *)model)->m8)->m10;
    while (vertexCount != 0) {
        Vtx *vertex = vertexRecords->m0C;
        vertex->f17C = vertex->f0 - vertex->f170;
        vertex->f180 = vertex->f4 - vertex->f174;
        vertex->f184 = vertex->f8 - vertex->f178;
        vertexRecords = (Rec *)((u8 *)vertexRecords + 0x40);
        vertexCount--;
    }
}

