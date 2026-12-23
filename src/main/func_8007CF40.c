#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
void initializeBackdropMaterial(void);
void attachBackdropSceneObject(void *);
void setBackdropObjectOpacity(void *, f32);
void setBackdropScrollPosition(void *, f32, f32);
void *createDefaultScene();
void *createSceneObject(s32, s32 *);
s32 createBackdropMesh(s32, s32);
extern s32 D_800D3040;
extern s32 D_800D3044;
typedef struct { s32 *a; s32 *b; } PtrPair;
PtrPair D_800D3054;
extern u8 D_800D3060[];
extern f32 D_800DDFA0;
extern f32 D_800DDFA4;
extern s32 D_8011FD10;
extern void *D_8011FE9C;
extern void *D_8011FEA8;
extern s32 D_8011FEAC;
/**
 * Builds the default scene and camera, creates its backdrop object, writes the backdrop texture
 * display-list commands, and creates the backdrop mesh.
 */
void func_8007CF40(u8 mode)
{
  u8 *commandCursor;
  u8 *textureImageCommand;
  u8 *textureLoadCommand;
  u8 *loadSyncCommand;
  u8 *tileSetupCommand;
  u8 *pipeSyncCommand;
  u8 *tileSizeCommand;
  u8 *textureRectangleCommand;
  D_800D3040 = (s32) mode;
  D_8011FE9C = createDefaultScene();
  setBackdropObjectOpacity(D_8011FE9C, 110.0f);
  setBackdropScrollPosition(D_8011FE9C, 0.01f, 64.0f);
 do { D_8011FEA8 = createSceneObject(0x15E, &D_800D3044); *((f32 *) (((char *) D_8011FEA8) + 0x10C)) = 2.0f; *((f32 *) (((char *) D_8011FEA8) + 0x110)) = 0.25f; *((f32 *) (((char *) D_8011FEA8) + 0x104)) = D_800DDFA0; *((f32 *) (((char *) D_8011FEA8) + 0x108)) = D_800DDFA4; *((f32 *) (((char *) D_8011FEA8) + 0xD8)) = 0.0f; *((f32 *) (((char *) D_8011FEA8) + 0xDC)) = 0.5f; *((f32 *) (((char *) D_8011FEA8) + 0xE0)) = 1.0f; *((f32 *) (((char *) D_8011FEA8) + 0xE8)) = 2.0f; *((f32 *) (((char *) D_8011FEA8) + 0xEC)) = 0.5f; *((f32 *) (((char *) D_8011FEA8) + 0xF0)) = 1.0f; *((s32 *) (((char *) D_8011FEA8) + 0xD4)) = 0x15E; *((f32 *) (((char *) D_8011FEA8) + 0x114)) = 1.0f; D_800D3054.b = &D_8011FD10; commandCursor = (u8 *) (D_800D3054.a = (s32 *) D_800D3060); textureImageCommand = commandCursor; commandCursor += 8; *((s32 *) (((char *) textureImageCommand) + 0)) = 0xFD900000; *((s32 *) (((char *) textureImageCommand) + 4)) = (((s32) (&D_8011FD10)) - ((s32) (&D_800D3044))) + 0x0AFFFFF8; textureLoadCommand = commandCursor; commandCursor += 8; *((s32 *) (((char *) textureLoadCommand) + 0)) = 0xF5900000; *((s32 *) (((char *) textureLoadCommand) + 4)) = 0x07010040; loadSyncCommand = commandCursor; commandCursor += 8; *((s32 *) (((char *) loadSyncCommand) + 0)) = 0xE6000000; *((s32 *) (((char *) loadSyncCommand) + 4)) = 0; tileSetupCommand = commandCursor; commandCursor += 8; } while (0);
  *((s32 *) (((char *) tileSetupCommand) + 0)) = 0xF3000000;
  *((s32 *) (((char *) tileSetupCommand) + 4)) = 0x0707F400;
  pipeSyncCommand = commandCursor;
  commandCursor += 8;
  *((s32 *) (((char *) pipeSyncCommand) + 0)) = 0xE7000000;
  *((s32 *) (((char *) pipeSyncCommand) + 4)) = 0;
  tileSizeCommand = commandCursor;
  commandCursor += 8;
  *((s32 *) (((char *) tileSizeCommand) + 0)) = 0xF5880400;
  *((s32 *) (((char *) tileSizeCommand) + 4)) = 0x10040;
  textureRectangleCommand = commandCursor;
  commandCursor += 8;
  *((s32 *) (((char *) textureRectangleCommand) + 0)) = 0xF2000000;
  *((s32 *) (((char *) textureRectangleCommand) + 4)) = 0x3C03C;
  initializeBackdropMaterial();
  attachBackdropSceneObject(D_8011FEA8);
  D_8011FEAC = createBackdropMesh(0x190, 0x12C);
}

