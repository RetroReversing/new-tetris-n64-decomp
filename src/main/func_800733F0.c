#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
extern u8 *D_800E20C0;
extern u8 *D_8011EB2C[];
extern u8 D_8011EF20;
void func_800733F0(s32 arg0)
{
  volatile s32 scratch;
  register u8 *p;
  u8 *h0;
  u8 *h1;
  u8 *h2;
  u8 *h3;
  register s32 i;
  s16 sp12;
  s16 sp10;
  u8 *spC;
  u8 *sp8;
  u8 *sp4;
  register u8 *q;
  p = D_800E20C0;
  h0 = p;
  *((s32 *) (((char *) h0) + 0)) = 0xE7000000;
  *((s32 *) (((char *) h0) + 4)) = 0;
  p += 8;
  h1 = p;
  *((s32 *) (((char *) h1) + 0)) = 0xE3000A01;
  *((s32 *) (((char *) h1) + 4)) = 0;
  p += 8;
  h2 = p;
  *((s32 *) (((char *) h2) + 0)) = 0xE200001C;
  *((s32 *) (((char *) h2) + 4)) = 0x504240;
  p += 8;
  h3 = p;
  *((s32 *) (((char *) h3) + 0)) = 0xFCFFFFFF;
  *((s32 *) (((char *) h3) + 4)) = 0xFFFDF6FB;
  p += 8;
  for (i = 0; i < ((s32) D_8011EF20); i++)
  {
    q = D_8011EB2C[i];
    sp10 = ((s16) (*((s16 *) (((char *) q) + 0x6800)))) >> 2;
    spC = p;
    sp12 = 0xE4;
    *((s32 *) (((char *) spC) + 0)) = 0xFA000000;
    *((s32 *) (((char *) spC) + 4)) = (s32) ((((((*((s16 *) (((char *) (arg0 + (i * 8))) + 6))) & 0xFF) << 0x18) | (((*((s16 *) (((char *) (arg0 + (i * 8))) + 8))) & 0xFF) << 0x10)) | (((*((s16 *) (((char *) (arg0 + (i * 8))) + 0xA))) & 0xFF) << 8)) | ((*((s16 *) (((char *) (((u8 *) arg0) + (i * 8))) + 0xC))) & 0xFF));
    p += 8;
 do { sp8 = p; *((s32 *) (((char *) sp8) + 0)) = (s32) (((((sp10 + 0x50) & 0x3FF) << 0xE) | 0xF6000000) | (((sp12 + 2) & 0x3FF) * 4)); *((s32 *) (((char *) sp8) + 4)) = (s32) (((sp10 & 0x3FF) << 0xE) | ((sp12 & 0x3FF) * 4)); p += 8; q += 0x6750; } while (0);
  }

  sp4 = p;
  *((s32 *) (((char *) sp4) + 0)) = 0xE7000000;
  *((s32 *) (((char *) sp4) + 4)) = 0;
  p += 8;
  D_800E20C0 = p;
}

