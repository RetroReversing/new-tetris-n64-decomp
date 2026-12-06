typedef struct { s32 hi; s32 lo; } GfxRec;
void *func_800B1B64(s32);
extern u16 D_800D9190;
extern s32 D_800D9194;

void func_800B2810(s32 **arg0, s32 arg1, u8 *arg2, u16 arg3, u16 arg4,
                   f32 arg5, f32 arg6, u16 arg7, u16 arg8,
                   u8 arg9, u8 arg10, u8 arg11, u8 arg12) {
  s32 stg;
  GfxRec *p = (GfxRec *)*arg0;
  s32 t0, t4;
  int temp;
  p[0].lo = 0;
  p[0].hi = 0xE7000000;
  p[1].hi = 0xFA000000;
  temp = (arg9 << 24) | ((arg10 << 16) | ((arg11 << 8) | arg12));
  p[1].lo = temp;
  stg = arg3 * 16;
  t4 = ((stg / 64) & 0x1FF) << 9;
  {
    GfxRec *g = p++;
    g->hi = 0xDE000000;
    g->lo = (s32)func_800B1B64((s32)D_800D9190);
  }
  p += 2;
  t0 = (arg3 * arg4 * 2) & 0xFFFF;
  {
    GfxRec *g = p++;
    g->hi = ((D_800D9194 & 7) << 21) | 0xFD000000 | 0x100000 | ((t0 - 1) & 0xFFF);
    g->lo = *(s32 *)(arg2 + 0x14);
  }
  {
    GfxRec *g = p++;
    g->hi = ((D_800D9194 & 7) << 21) | 0xF5000000 | 0x100000 | t4;
    g->lo = 0;
  }
  {
    GfxRec *g = p++;
    g->hi = 0xE6000000;
    g->lo = 0;
  }
  {
    GfxRec *g = p++;
    g->hi = 0xF3000000;
    g->lo = ((t0 < 0x7FF ? t0 : 0x7FF) & 0xFFF) << 12;
  }
  {
    GfxRec *g = p++;
    g->hi = 0xE7000000;
    g->lo = 0;
  }
  {
    GfxRec *g = p++;
    g->hi = ((D_800D9194 & 7) << 21) | 0xF5000000 | 0x100000 | t4;
    g->lo = ((*(u8 *)(arg2 + 0xF) & 0xF) << 14) | ((*(u8 *)(arg2 + 0xF) & 0xF) << 4);
  }
  {
    GfxRec *g = p++;
    g->hi = 0xF2000000;
    g->lo = (((arg3 - 1) & 0xFFF) << 12) | ((arg4 - 1) & 0xFFF);
  }
  {
    GfxRec *g = p++;
    g->hi = 0xD7000002;
    g->lo = 0x80008000;
  }
  {
    GfxRec *g = p++;
    g->hi = 0xE4000000 | ((((arg7 + (s32)((f32)(u32)arg3 * arg5)) * 4) & 0xFFF) << 12) | (((arg8 + (s32)((f32)(u32)arg4 * arg6)) * 4) & 0xFFF);
    g->lo = (((arg7 * 4) & 0xFFF) << 12) | ((arg8 * 4) & 0xFFF);
  }
  {
    GfxRec *g = p++;
    g->hi = 0xE1000000;
    g->lo = 0;
  }
  {
    GfxRec *g = p++;
    g->hi = 0xF1000000;
    g->lo = ((s32)(1024.0f / arg5) << 16) | ((s32)(1024.0f / arg6) & 0xFFFF);
  }
  *arg0 = (s32 *)p;
}

