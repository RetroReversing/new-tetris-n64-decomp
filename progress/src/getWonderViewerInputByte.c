/**
 * Returns the selected byte from a four-byte-strided input record. The Wonder viewer menu uses it to
 * read individual controller fields.
 */
u8 getWonderViewerInputByte(s32 inputRecordAddress, u8 fieldIndex)
{
  return *((u8 *) (((s8 *) (inputRecordAddress + (((unsigned long) fieldIndex) * 4))) + 0x2365));
}

