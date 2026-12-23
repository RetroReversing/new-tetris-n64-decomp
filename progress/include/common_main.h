/* context.h for NEWTETRIS: shared by every function. Agents grow it with edit_context:
 * add a prototype or struct the moment you work one out, so the next function benefits. */

typedef signed char s8;
typedef unsigned char u8;
typedef signed short s16;
typedef unsigned short u16;
typedef signed int s32;
typedef unsigned int u32;
typedef signed long long s64;
typedef unsigned long long u64;
typedef float f32;
typedef double f64;
typedef volatile u8 vu8;
typedef volatile u16 vu16;
typedef volatile u32 vu32;
typedef volatile s32 vs32;
typedef int s32_bool;

#define NULL ((void *)0)
#define TRUE 1
#define FALSE 0
#define ARRAY_COUNT(arr) (s32)(sizeof(arr) / sizeof(arr[0]))


typedef struct S_func_800659C0_arg0 {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ u8 unk_01;
    /* 0x02 */ u16 unk_02;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s16 unk_0E;
    /* 0x10 */ s16 unk_10;
    /* 0x12 */ s16 unk_12;
    /* 0x14 */ s16 unk_14;
    /* 0x16 */ s16 unk_16;
    /* 0x18 */ s16 unk_18;
    /* 0x1A */ u8 unk_1A;
} S_func_800659C0_arg0;

typedef struct S_func_8006BC8C_arg0 {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ u8 unk_03[0x3];
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s8 unk_0E;
    /* 0x0F */ s8 unk_0F;
    /* 0x10 */ u8 unk_10;
    /* 0x11 */ u8 unk_11;
    /* 0x12 */ u8 unk_12;
    /* 0x13 */ u8 unk_13;
} S_func_8006BC8C_arg0;

typedef struct S_func_80068FF0_arg0 {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ u8 unk_02;
    /* 0x03 */ u8 unk_03;
    /* 0x04 */ u8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ u8 unk_06[0x2];
    /* 0x08 */ struct S_func_8006A6BC_arg0 *unk_08;
    /* 0x0C */ u8 unk_0C[0xC];
    /* 0x18 */ struct S_func_8006A6BC_arg0 *unk_18;
    /* 0x1C */ struct S_func_8006A6BC_arg0 *unk_1C;
} S_func_80068FF0_arg0;

typedef struct S_func_8006DF38_arg0 {
    /* 0x00 */ s8 *pairs;
    /* 0x04 */ u8 type;
    /* 0x05 */ u8 count;
} S_func_8006DF38_arg0;

typedef struct S_func_80057080_arg0 {
    /* 0x00 */ s32 unk_00;
    /* 0x04 */ s16 unk_04;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ u8 unk_08;
    /* 0x09 */ u8 unk_09;
    /* 0x0A */ u8 unk_0A;
    /* 0x0B */ u8 unk_0B;
} S_func_80057080_arg0;

typedef struct S_func_80057080_bytes {
    /* 0x00 */ u8 unk_0;
    /* 0x01 */ u8 unk_1;
    /* 0x02 */ u8 unk_2;
    /* 0x03 */ u8 unk_3;
} S_func_80057080_bytes;

void initializeLogoFadeIn(f32);
extern f64 fabs(f64);
#pragma intrinsic (fabs)

void drawTexturedSprite(void **, s32, void *, u16, u16, f32, f32, u16, u16, u8, u8, u8, u8);

typedef struct S_func_800AA678_entry {
    /* 0x00 */ s32 type;
    /* 0x04 */ void *ptr;
} S_func_800AA678_entry;

typedef struct S_func_800AA678_sub {
    /* 0x00 */ s32 count;
    /* 0x04 */ void *unk_04;
    /* 0x08 */ S_func_800AA678_entry *entries;
} S_func_800AA678_sub;

typedef struct S_func_800AA678_arg0 {
    /* 0x00 */ u8 unk_00[0x14];
    /* 0x14 */ s32 unk_14;
    /* 0x18 */ u8 unk_18[4];
    /* 0x1C */ s32 unk_1C;
    /* 0x20 */ s32 unk_20;
    /* 0x24 */ u8 unk_24[4];
    /* 0x28 */ S_func_800AA678_sub *unk_28;
    /* 0x2C */ s32 unk_2C;
} S_func_800AA678_arg0;

extern f32 sqrtf(f32);
#pragma intrinsic (sqrtf)

typedef struct S_func_8006BA24_arg0 {
    /* 0x00 */ u8 unk_00;
    /* 0x01 */ s8 unk_01;
    /* 0x02 */ s8 unk_02;
    /* 0x03 */ s8 unk_03;
    /* 0x04 */ s8 unk_04;
    /* 0x05 */ u8 unk_05;
    /* 0x06 */ s16 unk_06;
    /* 0x08 */ s16 unk_08;
    /* 0x0A */ s16 unk_0A;
    /* 0x0C */ s16 unk_0C;
    /* 0x0E */ s8 unk_0E;
    /* 0x0F */ s8 unk_0F;
    /* 0x10 */ s8 unk_10;
    /* 0x11 */ s8 unk_11;
    /* 0x12 */ s8 unk_12;
    /* 0x13 */ s8 unk_13;
} S_func_8006BA24_arg0;

extern s32 *sidewaysPiecePreviewAllocation;

typedef struct AudioManagerConfig {
    u8 pad_00[0x10];
    void *taskCallback;
    s32 *heap;
    s32 framesPerBuffer;
} AudioManagerConfig;

typedef struct { s16 x; s16 y; } PieceScreenPosition;

typedef struct TrailGeometry {
    s16 unk_00;
    s16 unk_02;
    u16 scale;
    s16 unk_06;
    s16 unk_08;
    s16 unk_0A;
    s16 unk_0C;
    s16 outputXOffset;
    s16 outputYOffset;
    s16 inputXOrigin;
    s16 inputYOrigin;
} TrailGeometry;

typedef struct AudioBigEndianWordBytes {
    u8 leastSignificantByte;
    u8 secondByte;
    u8 thirdByte;
    u8 mostSignificantByte;
} AudioBigEndianWordBytes;
