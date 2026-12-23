void waitForAssetTransfers(void);
s32 loadWonderImage(s32 *, void *, s32);
s32 getWonderImageLoadSize(s32, s32);
void *allocateAssetBuffer(s32);
void func_80083560(u8 *, void *);
void func_8008F280(void *, s32, s32, s32, s32);
s32 configureMenuTextEntries(s32 *);
void func_800A8FC8(void *, s32, s32);
extern char D_273A00[];
extern u8 *D_800CFB5C;
extern s32 D_800E1F80, D_800E1F84;
extern s16 D_801290D0;
extern u8 *D_801291DC;

void func_800472F0(s8 arg0, u8 arg1, u8 arg2)
{
  register u8 *temp_s0;
  register s32 temp_s1;
  waitForAssetTransfers();
  D_800CFB5C = allocateAssetBuffer(0x1D8);
  temp_s0 = D_800CFB5C;
  if (temp_s0 == NULL)
  {
    func_80083560("Not enough memory", "for WonderViewer");
  }
  temp_s0[1] = arg2;
  *(s8 *)(temp_s0 + 3) = arg0;
  *(s32 *)(temp_s0 + 8) = 0;
  D_801291DC = allocateAssetBuffer(0x3A988);
  func_800A8FC8(D_801291DC + 4, 0x1D4C0, 0);
  func_8008F280(&D_801290D0, -1, 0x190, 0x12C, D_801291DC);
  temp_s1 = getWonderImageLoadSize(D_273A00, 3);
  D_800E1F80 = allocateAssetBuffer(temp_s1);
  loadWonderImage(D_273A00, D_800E1F80, 3);
  temp_s1 = getWonderImageLoadSize(D_273A00, 4);
  D_800E1F84 = allocateAssetBuffer(temp_s1);
  loadWonderImage(D_273A00, D_800E1F84, 4);
  configureMenuTextEntries(&D_801290D0);
  *temp_s0 = 1;
  temp_s0[2] = arg1;
}
