#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_80077960(s32 *, s32 *, u16, u16, s32 *, s32, s32, s32, s32);
u8 func_80078300(void *);
s32 func_8007BCB4(void *);
s32 sprintf(s32 *, s32 *, s32);
extern s32 D_800E20C0;
extern s32 D_8011FCF0;
extern s32 D_80128FA0;
typedef struct
{
  char pad0[0x8];
  void *m8;
} Rec_func_800A1C98_arg0;
typedef struct
{
  char pad0[0xC8];
  s32 mC8;
  s32 mCC;
} Rec_func_800A1C98_temp_t6;
void func_800A1C98(void *arg0, f32 arg1)
{
  char pad[0x4C];
  s32 sp48;
  u16 sp46;
  u16 sp44;
  sp46 = 0x96;
  sp44 = 0x38;
  if (((*((u8 *) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xB))) & 0xF) == 9)
  {
    sprintf(&sp48, "TOTAL WONDER LINES: %d", func_8007BCB4(D_8011FCF0));
    func_80077960(&D_800E20C0, &D_80128FA0, sp44, sp46, &sp48, 0xFF, 0xFF, 0xFF, (s32) (255.0f * arg1));
    sp46 += 0xF;
    return;
  }
  if (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC)) != NULL)
  {
    func_80077960(&D_800E20C0, &D_80128FA0, sp44, sp46, *((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC)), 0xFF, 0xFF, 0xFF, (s32) (255.0f * arg1));
    sp44 += 0x50;
    sprintf(&sp48, "%d", func_80078300(*((s32 *) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC))) + 1);
    func_80077960(&D_800E20C0, &D_80128FA0, sp44, sp46, &sp48, 0xFF, 0xFF, 0xFF, (s32) (255.0f * arg1));
    sp46 += 0x13;
    sp44 = 0x38;
    sprintf(&sp48, "LINES TO DUMP: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC)))) + 0xC4)));
    func_80077960(&D_800E20C0, &D_80128FA0, sp44, sp46, &sp48, 0xFF, 0xFF, 0xFF, (s32) (255.0f * arg1));
    sp46 += 0xF;
    sprintf(&sp48, "TOTAL LINES NO BONUS: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC)))) + 0xC8)));
    func_80077960(&D_800E20C0, &D_80128FA0, sp44, sp46, &sp48, 0xFF, 0xFF, 0xFF, (s32) (255.0f * arg1));
    sp46 += 0xF;
    sprintf(&sp48, "TOTAL BONUS LINES: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC)))) + 0xCC)));
    func_80077960(&D_800E20C0, &D_80128FA0, sp44, sp46, &sp48, 0xFF, 0xFF, 0xFF, (s32) (255.0f * arg1));
    sp46 += 0xF;
    sprintf(&sp48, "TOTAL LINES: %d", *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC)))) + 0xCC)) + *((s32 *) (((char *) (*((s32 **) (((char *) ((Rec_func_800A1C98_arg0 *) arg0)->m8) + 0xC)))) + 0xC8)));
    func_80077960(&D_800E20C0, &D_80128FA0, sp44, sp46, &sp48, 0xFF, 0xFF, 0xFF, (s32) (255.0f * arg1));
    sp46 += 0xF;
  }
}

