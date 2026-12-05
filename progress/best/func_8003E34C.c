s32 func_8003E34C(u8 *arg0, u8 arg1, u8 arg2)
{
  register s32 var_a3;
  register u8 *temp_t0;
  register u8 *temp_t1;

  for (var_a3 = 0; var_a3 < (s32) *arg0; var_a3 = (var_a3 + 1) & 0xFF) {
    temp_t0 = arg0 + (*((s8 *) (arg0 + var_a3 + 1))) * 3;
    temp_t1 = temp_t0 + 7;
    if ((((s32) arg1 >= (s32) temp_t0[7]) && ((s32) temp_t1[0] + 3 >= arg1) && ((s32) arg2 >= (s32) temp_t1[1]) && ((s32) temp_t1[1] + 3 >= arg2)) ||
        (((s32) temp_t1[0] >= arg1) && ((s32) arg1 + 3 >= (s32) temp_t1[0]) && ((s32) temp_t1[1] >= arg2) && ((s32) arg2 + 3 >= (s32) temp_t1[1]))) {
      return 1;
    }
  }
  return 0;
}
