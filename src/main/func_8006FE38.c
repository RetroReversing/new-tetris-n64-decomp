#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef s32 M2C_UNK;
#define M2C_FIELD(expr, type_ptr, offset) (*(type_ptr)((s8 *)(expr) + (offset)))

void initializeSpriteQuadVertices(s32);
void updateSpriteVertexColors(s32);
void emitTextureRectangleCommands(s32);
void setSpriteRenderMode(u8, u8);
M2C_UNK emitTexturedQuadDisplayList(void *, void *);
extern u8 *gDisplayListHead;
extern M2C_UNK D_8011FC18;
extern M2C_UNK (*D_8011FC4C)(s32);
extern u8 trailSystemMode;
extern u8 gPreviousTextureTileIndex;

typedef struct { unsigned char pad_0[1]; unsigned char field_1; unsigned char pad_2[2]; short field_4; short field_6; short field_8; short field_A; short field_C; short field_E; unsigned char pad_10[12]; unsigned char field_1C; unsigned char pad_1D[4]; unsigned char field_21; } __repair_record_arg0;

/**
 * Updates sprite opacity and animation state, then appends color and texture commands to the display
 * list.
 */
void func_8006FE38(u8 *sprite, s16 *displayMode) {
    register u8 spriteOpacity;
    register u8 combinedOpacity;
    register u8 pad_s2;
    register u8 pad_s3;
    register u8 pad_s4;
    register u8 *dl;
    u8 *sp68, *sp64, *sp60;
    register u8 *st;
    u8 *sp58, *sp54, *sp50;
    u8 *sp4C, *sp48, *sp44, *sp40, *sp3C;

    spriteOpacity = ((__repair_record_arg0*)sprite)->field_21;
    if (((__repair_record_arg0*)sprite)->field_1C == 0xFF) {
        combinedOpacity = trailSystemMode;
    } else if (trailSystemMode == 0xFF) {
        combinedOpacity = ((__repair_record_arg0*)sprite)->field_1C;
    } else {
        combinedOpacity = (u32)(((__repair_record_arg0*)sprite)->field_1C * trailSystemMode) >> 8;
    }
    if (combinedOpacity != 0) {
        D_8011FC4C((s32)displayMode);
        if ((((__repair_record_arg0*)sprite)->field_1 & 1) || (spriteOpacity > 0)) {
            if (spriteOpacity < 0xFF) {
                initializeSpriteQuadVertices((s32) sprite);
            }
            if (spriteOpacity > 0) {
                updateSpriteVertexColors((s32) sprite);
            }
            ((__repair_record_arg0*)sprite)->field_1 = (u8)(((__repair_record_arg0*)sprite)->field_1 & ~1);
        }
        if (spriteOpacity == 0) {
            emitTextureRectangleCommands((s32)(sprite + 0xB0));
        } else if (spriteOpacity == 0xFF) {
            emitTextureRectangleCommands((s32)(sprite + 0xF0));
        } else {
            emitTexturedQuadDisplayList(sprite + 0xB0, sprite + 0xF0);
        }
        if ((spriteOpacity == 0) || (spriteOpacity == 0xFF)) {
            if (combinedOpacity == 0xFF) {
                setSpriteRenderMode(1U, 0U);
            } else {
                setSpriteRenderMode(1U, 1U);
            }
        } else if (combinedOpacity == 0xFF) {
            setSpriteRenderMode(2U, 0U);
        } else {
            setSpriteRenderMode(2U, 1U);
        }

        dl = gDisplayListHead;
        sp68 = dl;
        *(s32 *)sp68 = 0xFA000000;
        dl += 8;
        *(s32 *)(sp68 + 4) = (u32)((((s16)((__repair_record_arg0*)sprite)->field_4 >> 4) & 0xFF) << 24)
              | (u32)((((s16)((__repair_record_arg0*)sprite)->field_6 >> 4) & 0xFF) << 16)
              | (u32)((((s16)((__repair_record_arg0*)sprite)->field_8 >> 4) & 0xFF) << 8)
              | ((u32)combinedOpacity & 0xFF);
        sp64 = dl;
        *(s32 *)sp64 = 0xFB000000;
        dl += 8;
        *(s32 *)(sp64 + 4) = (u32)((((s16)((__repair_record_arg0*)sprite)->field_A >> 4) & 0xFF) << 24)
              | (u32)((((s16)((__repair_record_arg0*)sprite)->field_C >> 4) & 0xFF) << 16)
              | (u32)((((s16)((__repair_record_arg0*)sprite)->field_E >> 4) & 0xFF) << 8)
              | ((u32)spriteOpacity & 0xFF);
        sp60 = dl;
        *(s32 *)sp60 = 0xE7000000;
        dl += 8;
        *(s32 *)(sp60 + 4) = 0;

        st = (u8 *)&D_8011FC18;

        switch ((M2C_FIELD(st, u8 *, 0x2C))) {
        case 1:
            sp58 = dl;
            *(s32 *)sp58 = 0xE4000000
                  | (u32)((M2C_FIELD(st, s16 *, 0x24) & 0xFFF) << 12)
                  | (u32)(M2C_FIELD(st, s16 *, 0x26) & 0xFFF);
            dl += 8;
            *(s32 *)(sp58 + 4) = (u32)((gPreviousTextureTileIndex & 7) << 24) | (u32)((M2C_FIELD(st, s16 *, 6) & 0xFFF) << 12) | (u32)(M2C_FIELD(st, s16 *, 8) & 0xFFF);
            sp54 = dl;
            *(s32 *)sp54 = 0xE1000000;
            dl += 8;
            *(s32 *)(sp54 + 4) = 0;
            sp50 = dl;
            *(s32 *)sp50 = 0xF1000000;
            dl += 8;
            *(s32 *)(sp50 + 4) = (u32)(M2C_FIELD(st, s16 *, 0x30) & 0xFFFF) | (u32)((M2C_FIELD(st, s16 *, 0x2E) & 0xFFFF) << 16);
            break;
        case 2:
            sp4C = dl;
            *(s32 *)sp4C = 0x02180000;
            dl += 8;
            *(s32 *)(sp4C + 4) = (u32)(M2C_FIELD(st, s16 *, 6) << 16) | (u32)M2C_FIELD(st, s16 *, 8);
            sp48 = dl;
            *(s32 *)sp48 = 0x02180002;
            dl += 8;
            *(s32 *)(sp48 + 4) = (u32)(M2C_FIELD(st, s16 *, 0x10) << 16) | (u32)M2C_FIELD(st, s16 *, 0x12);
            sp44 = dl;
            *(s32 *)sp44 = 0x02180004;
            dl += 8;
            *(s32 *)(sp44 + 4) = (u32)(M2C_FIELD(st, s16 *, 0x1A) << 16) | (u32)M2C_FIELD(st, s16 *, 0x1C);
            sp40 = dl;
            *(s32 *)sp40 = 0x02180006;
            dl += 8;
            *(s32 *)(sp40 + 4) = (u32)(M2C_FIELD(st, s16 *, 0x24) << 16) | (u32)M2C_FIELD(st, s16 *, 0x26);
            sp3C = dl;
            *(s32 *)sp3C = 0x06000204;
            dl += 8;
            *(s32 *)(sp3C + 4) = 0x20604;
            break;
        }
        gDisplayListHead = dl;
    }
}

