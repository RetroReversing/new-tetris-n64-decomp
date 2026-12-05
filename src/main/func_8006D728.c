#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
s32 func_8006E5E0(s32, s32);
void func_80070818(char *, int);
extern char *D_8011FCB0;
void func_8006D728(void *arg0)
{
  volatile s32 scratch;
  register u8 temp_s0;
  register s8 temp_s1;
  register s8 temp_s2;
  register s32 var_s3;
  if ((*((s32 *) (((char *) arg0) + 0xC))) != 0)
  {
 if (0) { }
    var_s3 = 0;
    temp_s1 = *((s8 *) (((char *) arg0) + 9));
    temp_s2 = *((s8 *) (((char *) arg0) + 0xA));
    temp_s0 = *((u8 *) (((char *) arg0) + 2));
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1 - 1, temp_s2 - 1)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 0x80) & 0xFF;
    }
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1, temp_s2 - 1)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 1) & 0xFF;
    }
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1 + 1, temp_s2 - 1)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 0x10) & 0xFF;
    }
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1 - 1, temp_s2)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 8) & 0xFF;
    }
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1 + 1, temp_s2)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 2) & 0xFF;
    }
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1 - 1, temp_s2 + 1)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 0x40) & 0xFF;
    }
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1, temp_s2 + 1)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 4) & 0xFF;
    }
    if ((*((u8 *) (((char *) func_8006E5E0(temp_s1 + 1, temp_s2 + 1)) + 2))) == temp_s0)
    {
      var_s3 = (var_s3 | 0x20) & 0xFF;
    }
    func_80070818((*((s32 *) (((char *) arg0) + 0xC))) + 0x28, *(s32 *)((char *)((char *)D_8011FCB0 + (var_s3 * 4)) + 0xDC00));
  }
}

