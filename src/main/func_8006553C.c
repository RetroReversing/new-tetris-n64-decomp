#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct { char bytes[4]; } DisplayWord;
typedef struct { DisplayWord words[3]; } PieceDisplayBlock;

typedef struct {
    /* 0x00 */ s8 unk00;
    /* 0x01 */ u8 pad01[1];
    /* 0x02 */ PieceDisplayBlock initialDisplay;
    /* 0x0E */ PieceDisplayBlock activeDisplay;
    /* 0x1C */ void *source;
} PieceDisplay;

typedef struct {
    /* 0x00 */ u8 pad00[0x18];
    /* 0x18 */ PieceDisplayBlock *display;
} PieceDisplaySourceData;

typedef struct {
    /* 0x00 */ u8 pad00[4];
    /* 0x04 */ PieceDisplaySourceData *data;
} PieceData;

extern PieceDisplayBlock defaultPieceDisplayBlock;

/** Initializes a piece display record, linking its source and copying the active and default display blocks. */
void func_8006553C(PieceDisplay *display, PieceData *piece) {
    display->unk00 = 0;
    display->source = piece;
    display->activeDisplay = *piece->data->display;
    display->initialDisplay = defaultPieceDisplayBlock;
}
