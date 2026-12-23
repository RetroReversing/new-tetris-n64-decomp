typedef struct { u8 b[0x78]; } R78;
typedef struct { s32 m0; R78 m4[2]; } S0;
void initializeVideoBuffers(void *arg0);
void loadWonderImagePaletteMap(void *arg0, s32 arg1);
s32 func_80080B08(u8 *arg0);
s32 allocateAssetBuffer(s32 arg0);
void func_8007FEF4(s32 arg0, u8 *arg1, u8 *arg2);
u8 *func_80080A70(u8 *arg0, u8 arg1);
void audioDebugPrint();

extern u8 D_800D3200[];
extern char D_800DE910[];
extern char D_800DE934[];
extern char D_800DE950[];

void func_8007FFE4(u8 *arg0, u8 *arg1)
{
  s32 sp2C;
  register u8 *var_s0;
  register s32 var_s1;

  initializeVideoBuffers(arg0 + 0x104);
  loadWonderImagePaletteMap(arg0 + 4, 9);
  loadWonderImagePaletteMap(arg0 + 0x7C, 8);
  *(s32 *)(arg0 + 0xF4) = func_80080B08(arg1);
  *(s32 *)(arg0 + 0xF8) = allocateAssetBuffer(*(s32 *)(arg0 + 0xF4) * 0x1C);
  audioDebugPrint(D_800DE910, *(s32 *)(arg0 + 0xF4));
  audioDebugPrint(D_800DE934, *(s32 *)(arg0 + 0xF8));
  var_s1 = *(s32 *)(arg0 + 0xF8);
  sp2C = 0;
  var_s0 = arg1;
  while (*var_s0 != 0)
  {
    func_8007FEF4(var_s1, var_s0, (u8 *)&((S0 *)arg0)->m4[D_800D3200[sp2C]]);
    sp2C++;
    var_s0 = func_80080A70(var_s0, 0xA);
    var_s0++;
    var_s1 += 0x1C;
  }
  *(s32 *)(arg0 + 0xFC) = 0;
  *(s32 *)(arg0 + 0x100) = 0;
  *(s8 *)(arg0 + 0) = 1;
  *(s8 *)(arg0 + 1) = 0;
  audioDebugPrint(D_800DE950);
}
