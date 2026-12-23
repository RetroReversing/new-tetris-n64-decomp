#include "decompdecomp_sync_3213dd259bd854e8eb28.h"
#line 1 "func.c"
/**
 * Returns the selected byte from a controller input record, whose fields are four bytes apart.
 * Controller update and menu code use it to read individual input state fields.
 */
u8 func_8003B654(s32 inputRecordAddress, u8 fieldIndex)
{
  return *((u8 *) (((char *) (inputRecordAddress + (fieldIndex * 4))) + ((0, 0x2364))));
}


