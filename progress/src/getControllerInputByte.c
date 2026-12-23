/**
 * Returns the selected byte from a controller input record, whose fields are four bytes apart.
 * Controller update and menu code use it to read individual input state fields.
 */
u8 getControllerInputByte(s32 inputRecordAddress, u8 fieldIndex)
{
  return *((u8 *) (((char *) (inputRecordAddress + (fieldIndex * 4))) + ((0, 0x2364))));
}

