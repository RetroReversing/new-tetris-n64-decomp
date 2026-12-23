#include "decompdecomp_sync_6133539f3479c4b00ea5.h"
#line 1 "func.c"
extern u8 D_800D7B98[];

typedef struct {
    u32 w0;
    u32 w1;
} Packet;

/** Appends render state and texture setup commands for a textured rectangle. */
Packet *func_800AC350(Packet *displayList) {
    { Packet *g = displayList++; g->w0 = 0xE7000000; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xE3000A01; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xFC119623; g->w1 = 0xFF2FFFFF; }
    { Packet *g = displayList++; g->w0 = 0xE3000C00; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xE3000F00; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xE3001201; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xE3001402; g->w1 = 0xC00; }
    { Packet *g = displayList++; g->w0 = 0xE3001001; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xE2001E01; g->w1 = 1; }
    { Packet *g = displayList++; g->w0 = 0xF9000000; g->w1 = 0xFFFFFF00; }
    { Packet *g = displayList++; g->w0 = 0xFD900000; g->w1 = (u32) D_800D7B98; }
    { Packet *g = displayList++; g->w0 = 0xF5900000; g->w1 = 0x07000000; }
    { Packet *g = displayList++; g->w0 = 0xE6000000; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xF3000000; g->w1 = 0x077FF200; }
    { Packet *g = displayList++; g->w0 = 0xE7000000; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xF5800800; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xF2000000; g->w1 = 0xFC1FC; }
    { Packet *g = displayList++; g->w0 = 0xE3000C00; g->w1 = 0; }
    { Packet *g = displayList++; g->w0 = 0xE200001C; g->w1 = 0x0C087008; }
    return displayList;
}
