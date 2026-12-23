#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
extern f64 D_800DDF60;
extern f64 D_800DDF68;
extern f64 D_800DDF70;
extern f64 D_800DDF78;
extern f64 D_800DDF80;
extern f64 D_800DDF88;
extern f64 D_800DDF90;
extern f64 D_800DDF98;
extern s32 updateWonderSceneMotion(void);
extern f32 cosineApproximation(f32);
extern f32 audioLevelToLinear(f32);
typedef struct { f32 m0, m4, m8, mC, m10, m14, m18; } Rec_8007CAC4;
extern u8 D_8011FD10[];
extern Rec_8007CAC4 D_8011FE10[];
/**
 * Fills a 16 by 16 texture from a radial value and scene parameters, then submits the generated
 * texture for processing.
 */
void func_8007CC14(void)
{
  Rec_8007CAC4 *textureParams;
  s32 column;
  s32 row;
  s32 sampleIndex;
  f32 normalizedX;
  f32 normalizedY;
  f32 sampleSum;
  f32 radialValue;
  u8 *texturePixel;

  texturePixel = D_8011FD10;
  for (row = 0; row < 16; row++)
  {
    normalizedY = (f32) (row * 2 - 16) / 16.0f;
    for (column = 0; column < 16; column++, texturePixel++)
    {
      normalizedX = (f32) (column * 2 - 16) / 16.0f;
      radialValue = audioLevelToLinear(normalizedX * normalizedX + normalizedY * normalizedY);
      if (radialValue > D_800DDF60)
      {
        radialValue = radialValue - D_800DDF68;
        radialValue = radialValue * D_800DDF70 + D_800DDF78;
        radialValue = radialValue * D_800DDF80;
      }
      else
      {
        radialValue = radialValue * D_800DDF88;
        radialValue = radialValue + D_800DDF90;
      }
      if (radialValue < 0.0)
      {
        radialValue = 0.0f;
      }
      sampleSum = 0.0f;
      for (sampleIndex = 0, textureParams = D_8011FE10; sampleIndex < 5; sampleIndex++, textureParams++)
      {
        sampleSum += cosineApproximation(normalizedX * textureParams->mC + normalizedY * textureParams->m10 + textureParams->m14);
      }
      sampleSum = sampleSum / 5.0f;
      sampleSum = sampleSum * 0.5;
      sampleSum = sampleSum + 0.5;
      *texturePixel = radialValue * D_800DDF98;
    }
  }
  updateWonderSceneMotion();
}

