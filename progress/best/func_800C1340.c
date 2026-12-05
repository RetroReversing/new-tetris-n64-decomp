/* machine draft (m2c) for ido-5.3 -O1 -mips2 -G 0 -non_shared -Xcpluscomm -Wab,-r4300_mul, tried by autopilot */

/* Warning: Gap in callee-saved word stack region.
 * Saved: [0x14, 0x28, 0x2c], gap at: 0x18. */
void *func_800C1340(void) {
  register u8 *var_s0;
  register s32 saved_reg_s1;
  register int saved_reg_s2;
  s32 saved_reg_s4;
  register unsigned saved_reg_s3;
  short saved_reg_s5;
  unsigned int temp_s1;
  u8 *temp_s0_2;
  register unsigned temp_v0;
  register u8 *temp_s0;
  register unsigned long var_a2;
  if (saved_reg_s1 > 0)
  {
    temp_v0 = (*(s32 (**)(s32, s32, s32))((char *)(saved_reg_s2) + 0x30))((*(s32 *)((char *)(saved_reg_s2) + 0x44)), saved_reg_s1, (*(s32 *)((char *)(saved_reg_s2) + 0x34)));
    var_a2 = (temp_v0 & 7);
    temp_s1 = saved_reg_s1 + var_a2;
    (*(s32 *)((char *)(var_s0) + 0)) = (s32) (((s16) saved_reg_s3 & 0xFFFF) | 0x08000000);
    temp_s0_2 = (void *)((char *)((void *)(var_s0)) + (s32)(8));
    (*(s32 *)((char *)(var_s0) + 4)) = (s32) ((((saved_reg_s1 + var_a2) - (temp_s1 & 7)) + 8) & 0xFFFF);
    (*(s32 *)((char *)(temp_s0_2) + 4)) = (s32) (temp_v0 - var_a2);
    (*(s32 *)((char *)(var_s0) + 8)) = 0x04000000;
    var_s0 = temp_s0_2 + 8;
  }
  else
  {
    var_a2 = 0;
  }
  if (saved_reg_s4 & 2)
  {
    (*(s32 *)((char *)(var_s0) + 0)) = 0x0F000000;
    (*(s32 *)((char *)(var_s0) + 4)) = (s32) ((*(s32 *)((char *)(saved_reg_s2) + 0x18)) & 0x1FFFFFFF);
    var_s0 += 8;
  }
  temp_s0 = var_s0 + 8;
  (*(s32 *)((char *)(var_s0) + 0)) = (s32) ((((s16) saved_reg_s3 + var_a2) & 0xFFFF) | 0x08000000);
  (*(s32 *)((char *)(var_s0) + 4)) = (s32) (((s16) saved_reg_s5 << 0x10) | ((saved_reg_s5 * 2) & 0xFFFF));
  (*(s32 *)((char *)(var_s0) + 8)) = (s32) (((saved_reg_s4 & 0xFF) << 0x10) | 0x01000000);
  {
    (*(s32 *)((char *)(temp_s0) + 4)) = (s32) ((*(s32 *)((char *)(saved_reg_s2) + 0x14)) & 0x1FFFFFFF);
  }
  (*(s32 *)((char *)(saved_reg_s2) + 0x40)) = 0;
  return temp_s0 + 8;
}

