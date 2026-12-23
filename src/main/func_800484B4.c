#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
s32 finishVideoBufferInitialization(s32);
s32 allocateScrollerAssetBuffer(s32);
s32 osViSetSpecialFeatures(s32);
s32 osViSwapBuffer(s16 *);
extern u8 D_800C33E0[];
extern s32 D_800CFD40;
extern s32 D_800CFD44;
extern s32 D_800CFD50;
extern s32 D_800CFD54;
extern s32 D_800E1830;
extern s32 D_800E1FA0;
extern s32 D_800E2070;
extern s32 displayListReservedEntries;
extern s32 displayListEntryCount;
extern s32 vertexListEntryCount;
extern s32 D_800E21C0;
extern s32 D_800E25C0;
extern s32 D_800E31C0;
extern s32 D_8010BB08;
extern s16 D_8038AD00;
extern s32 func_800C3310;
/**
 * Allocates and clears the two framebuffers, configures the video interface, and initializes the
 * paired graphics task descriptors.
 */
void func_800484B4(void)
{
  s32 pixelCount;
  s16 *framebuffer;
  *((s32 *) (((char *) (&displayListReservedEntries)) + 0)) = allocateScrollerAssetBuffer(0x20000);
  *((s32 *) (((char *) (&displayListReservedEntries)) + 4)) = allocateScrollerAssetBuffer(0x20000);
  D_800CFD40 = 0;
  displayListEntryCount = 0x20000;
  D_800CFD44 = 0;
  vertexListEntryCount = 0;
  framebuffer = &D_8038AD00;
  pixelCount = D_800CFD54 * D_800CFD50;
  for (; pixelCount != 0; pixelCount--)
  {
    *(framebuffer++) = 0;
  }
  osViSetSpecialFeatures(0x42);
  osViSwapBuffer(&D_8038AD00);
  *((s16 *) (((char *) (&D_800E2070)) + 0)) = 2;
  *((s16 *) (((char *) (&D_800E2070)) + 2)) = 0;
  *((s32 **) (((char *) (&D_800E2070)) + 4)) = &D_800E1FA0;
  *((s16 *) (((char *) (&D_800E2070)) + 0x20)) = 2;
  *((s16 *) (((char *) (&D_800E2070)) + 0x22)) = 1;
  *((s32 **) (((char *) (&D_800E2070)) + 0x24)) = (void *) (((s8 *) (&D_800E1FA0)) + 0x68);
  *((s32 *) (((char *) (&D_800E1FA0)) + 0)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 4)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 8)) = 0x63;
  *((s16 **) (((char *) (&D_800E1FA0)) + 0xC)) = &D_8038AD00;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x50)) = &D_8010BB08;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x54)) = &D_800E2070;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x10)) = 1;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x14)) = 0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x18)) = &func_800C3310;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x1C)) = (s32) (D_800C33E0 - ((s32) (&func_800C3310)));
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x20)) = D_800C33E0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x24)) = 0x1000;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x28)) = &D_800E1830;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x2C)) = 0x800;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x30)) = &D_800E21C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x34)) = 0x400;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x38)) = &D_800E31C0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x3C)) = (void *) (((s8 *) (&D_800E31C0)) + 0x20000);
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x48)) = &D_800E25C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x4C)) = 0xC00;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x40)) = (s32) (*((s32 *) (((char *) (&displayListReservedEntries)) + 0)));
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x44)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x68)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x6C)) = 0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x70)) = 0x63;
  *((s16 **) (((char *) (&D_800E1FA0)) + 0x74)) = (s16 *) (((s8 *) (&D_8038AD00)) + 0x3A980);
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xB8)) = &D_8010BB08;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xBC)) = (void *) (((s8 *) (&D_800E2070)) + 0x20);
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x78)) = 1;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x7C)) = 0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x80)) = &func_800C3310;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x84)) = (s32) (D_800C33E0 - ((s32) (&func_800C3310)));
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x88)) = D_800C33E0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x8C)) = 0x1000;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x90)) = &D_800E1830;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x94)) = 0x800;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0x98)) = &D_800E21C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0x9C)) = 0x400;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xA0)) = &D_800E31C0;
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xA4)) = (void *) (((s8 *) (&D_800E31C0)) + 0x20000);
  *((s32 **) (((char *) (&D_800E1FA0)) + 0xB0)) = &D_800E25C0;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0xB4)) = 0xC00;
  *((s32 *) (((char *) (&D_800E1FA0)) + 0xA8)) = (s32) (*((s32 *) (((char *) (&displayListReservedEntries)) + 4)));
  *((s32 *) (((char *) (&D_800E1FA0)) + 0xAC)) = 0;
  finishVideoBufferInitialization(0);
}
