void reportGameError(u8 *, void *);
s32 sprintf(s32 *, s32 *, u32);
extern u16 gEndScrollerPlayerIndex;
extern s32 D_800E20B8;
extern u32 gDisplayListHead;
extern u32 D_800E20C4;
void func_800480E0(void)
{
  unsigned int pad;
  long long sp18;
  if (((u32) gDisplayListHead) > ((u32) ((*((&D_800E20B8) + gEndScrollerPlayerIndex)) + D_800E20C4)))
  {
    sprintf(&sp18, "glistEntries %d", ((u32) D_800E20C4) >> 3);
    reportGameError("glist assert", &sp18);
  }
}
