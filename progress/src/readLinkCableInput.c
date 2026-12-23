s32 drainLinkCableInputQueue(u32 *);
/**
 * Drains the link cable input queue before returning the next buffered input value. It advances the
 * circular read index after fetching the entry.
 */
s32 readLinkCableInput(u32 *inputQueue)
{
  register s32 inputValue;
  drainLinkCableInputQueue(inputQueue);
  inputValue = *(((s32 *)inputQueue) + *inputQueue + 2);
  *inputQueue = (*inputQueue + 1) % 25U;
  return inputValue;
}
