void reportGameError(u8 *, void *);
s32 sprintf(s32 *, s32 *, u32);
extern u16 gEndScrollerPlayerIndex;
extern s32 vertexListReservedEntries;
extern u32 gVertexListHead;
extern u32 vertexListEntryCount;
/**
 * Checks the vertex-list pointer against the reserved-entry limit and reports the configured entry
 * count when it overflows.
 */
void checkVertexListCapacity(void)
{
  unsigned int pad;
  long long errorMessage;
  if (((u32) gVertexListHead) > ((u32) ((*((&vertexListReservedEntries) + gEndScrollerPlayerIndex)) + vertexListEntryCount)))
  {
    sprintf(&errorMessage, "vlistEntries %d", ((u32) vertexListEntryCount) >> 4);
    reportGameError("vlist assert", &errorMessage);
  }
}

