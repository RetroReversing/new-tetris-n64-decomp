extern s32 overlayResourceReferences;
/**
 * Returns the second word of the indexed animation list entry, used while resolving animation list
 * data.
 */
s32 getAnimationListEntryValue(unsigned int entryIndex)
{
  return *((s32 *) (((char *) (overlayResourceReferences + (entryIndex * 8))) + 4));
}

