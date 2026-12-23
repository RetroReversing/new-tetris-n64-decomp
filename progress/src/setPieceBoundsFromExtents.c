/**
 * Stores each signed extent in both corresponding bounds fields. expandPieceBounds uses this helper to
 * set the piece's horizontal and vertical limits.
 */
void setPieceBoundsFromExtents(void *bounds, s32 horizontalExtent, s32 verticalExtent)
{
  register s32 extent;
  extent = (s16)horizontalExtent;
  *((s16 *)bounds + 2) = extent;
  *((s16 *)bounds + 0) = extent;
  extent = (s16)verticalExtent;
  *((s16 *)bounds + 3) = extent;
  *((s16 *)bounds + 1) = extent;
}
