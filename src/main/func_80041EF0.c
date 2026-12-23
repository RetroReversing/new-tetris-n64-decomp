#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/**
 * Swaps the fields of two piece candidate records. It saves the first record's values before copying
 * each record into the other.
 */
void func_80041EF0(void *leftCandidate, void *rightCandidate)
{
  u8 dummy;
  u8 savedField6;
  u8 savedField5;
  u8 savedField4;
  s8 savedSignedField3;
  u8 savedField2;
  s16 savedPieceId;
  savedPieceId = *((s16 *) (((char *) leftCandidate) + 0));
  savedField2 = *((u8 *) (((char *) leftCandidate) + 2));
  savedSignedField3 = *((s8 *) (((char *) leftCandidate) + 3));
  savedField4 = *((u8 *) (((char *) leftCandidate) + 4));
  savedField5 = *((u8 *) (((char *) leftCandidate) + 5));
  savedField6 = *((u8 *) (((char *) leftCandidate) + 6));
  *((s16 *) (((char *) leftCandidate) + 0)) = (s16) (*((s16 *) (((char *) rightCandidate) + 0)));
  *((u8 *) (((char *) leftCandidate) + 2)) = (u8) (*((u8 *) (((char *) rightCandidate) + 2)));
  *((s8 *) (((char *) leftCandidate) + 3)) = (s8) (*((s8 *) (((char *) rightCandidate) + 3)));
  *((u8 *) (((char *) leftCandidate) + 4)) = (u8) (*((u8 *) (((char *) rightCandidate) + 4)));
  *((u8 *) (((char *) leftCandidate) + 5)) = (u8) (*((u8 *) (((char *) rightCandidate) + 5)));
  *((u8 *) (((char *) leftCandidate) + 6)) = (u8) (*((u8 *) (((char *) rightCandidate) + 6)));
  *((s16 *) (((char *) rightCandidate) + 0)) = savedPieceId;
  *((u8 *) (((char *) rightCandidate) + 2)) = savedField2;
  *((s8 *) (((char *) rightCandidate) + 3)) = savedSignedField3;
  *((u8 *) (((char *) rightCandidate) + 4)) = savedField4;
  *((u8 *) (((char *) rightCandidate) + 5)) = savedField5;
  *((u8 *) (((char *) rightCandidate) + 6)) = savedField6;
}


