#include "decompdecomp_sync_900c37162cc647dff62b.h"
#line 1 "func.c"
typedef struct { u8 b[0x78]; } E78; typedef struct { s32 m0; E78 e[32]; } P78;
typedef struct { u8 m0; s8 m1[4]; u8 m5; u8 pad6[2]; u32 m8[4]; s32 m18[4]; s32 m28[4]; u32 m38; s32 m3C[4]; } Rec55000;
s32 countQualifiedPlayers();
s32 getRecordFlags();
void *findPlayerRecordEntry();
s32 recordEntryMatchesValues();
void preserveRecordArgumentHome();
void updateWonderBackdropDisplay();
s8 isPlayerRecordEligible();
s32 recordWonderStageResult();
void writeSaveRecord();
extern s8 gWonderViewerConfig;
extern s16 pieceRenderDataInitialized;
extern u8 wonderSceneReady;
extern s32 D_800D0140;
extern s32 D_800D0144;
extern s8 D_800D0148;
extern s32 D_800D014C;
extern char gWonderImageBuffer[];
extern char D_8011EB2C[];
extern u8 gControllerStatusByte;
extern u8 numberOfActivePlayers;
extern u8 D_8011F254;
extern s32 *wonderBackdropState;
/**
 * Rebuilds each player's match totals, checks saved profile records, and updates record tables and
 * refresh flags for the results screen.
 */
void func_80055000(void)
{
  s32 playerIndex;
  s32 recordIndex;
  void *profile;
  u8 *results;
  results = gWonderImageBuffer + 0xE49C;
  D_800D014C = 0;
  D_8011F254 = 0;
  D_800D0148 = 0;
  if (wonderSceneReady != 0xB)
  {
    for (playerIndex = 0; playerIndex < 4; playerIndex++)
    {
      *((s32 *) ((results + (playerIndex * 4)) + 8)) = 0;
      *((s32 *) ((results + (playerIndex * 4)) + 0x18)) = 0;
      *((u8 *) ((results + playerIndex) + 1)) = 0xFF;
      *((s32 *) ((results + (playerIndex * 4)) + 0x3C)) = 0;
    }

    *((u32 *) (results + 0x38)) = 0;
    *((u8 *) (results + 5)) = numberOfActivePlayers;
    *((u8 *) (results + 0)) = countQualifiedPlayers(gWonderImageBuffer);
    for (playerIndex = 0; playerIndex < ((s32) (*((u8 *) (results + 5)))); playerIndex++)
    {
      *((u32 *) ((results + (playerIndex * 4)) + 8)) = (u32) ((*((u32 *) ((*((s32 *) (D_8011EB2C + (playerIndex * 4)))) + 0x6818))) / 60U);
      *((s32 *) ((results + (playerIndex * 4)) + 0x18)) = getRecordFlags((*((s32 *) (D_8011EB2C + (playerIndex * 4)))) + 0x681C);
      *((u32 *) (results + 0x38)) += *((u32 *) ((results + (playerIndex * 4)) + 0x18));
      *((s32 *) ((results + (playerIndex * 4)) + 0x28)) = *((s32 *) ((*((s32 *) (D_8011EB2C + (playerIndex * 4)))) + 0x440));
      if (gControllerStatusByte == 1)
      {
        if (((Rec55000 *) results)->m8[playerIndex] >= 0xB3U)
        {
          ((Rec55000 *) results)->m8[playerIndex] = 0xB4U;
        }
      }
    }

    if ((*((u8 *) (results + 0))) == 0)
    {
      *((u8 *) (results + 0)) = 1U;
    }
    *((u32 *) (results + 0x38)) = (*((u32 *) (results + 0x38))) / (*((u8 *) (results + 0)));
    if (pieceRenderDataInitialized >= 2)
    {
      for (playerIndex = 0; playerIndex < ((s32) (*((u8 *) (results + 5)))); playerIndex++)
      {
        *((s8 *) ((results + playerIndex) + 1)) = isPlayerRecordEligible(gWonderImageBuffer, playerIndex);
      }

    }
    else
    {
      *((s8 *) (results + 1)) = 1;
    }
    for (playerIndex = 0; playerIndex < ((s32) (*((u8 *) (results + 5)))); playerIndex++)
    {
      {
        profile = findPlayerRecordEntry("GUEST\0\0\0\0  \016\0\0\0", ((playerIndex * 0xD8) + 0xE13C) + gWonderImageBuffer);
      }
      if (profile != NULL)
      {
        if ((*((s32 *) (((char *) profile) + 0xC))) != 0)
        {
          *((s32 *) ((results + (playerIndex * 4)) + 0x3C)) = *((s32 *) (((char *) profile) + 0xC));
          recordWonderStageResult(*((s32 *) (((char *) profile) + 0xC)), results, playerIndex);
          preserveRecordArgumentHome(*((s32 *) (((char *) profile) + 0xC)));
          switch ((*((u8 *) (((char *) profile) + 0xB))) & 0xF)
          {
            case 0xD:
              for (recordIndex = 0; recordIndex < 0x20; recordIndex++)
              {
                if ((1 << recordIndex) & ((P78 *) wonderBackdropState)->m0)
                {
                  if (recordEntryMatchesValues(&((P78 *) wonderBackdropState)->e[recordIndex], *((u8 *) (((char *) (*((s32 *) (((char *) profile) + 0xC)))) + 9)), *((u8 *) (((char *) (*((s32 *) (((char *) profile) + 0xC)))) + 0xA))) != 0)
                  {
                    writeSaveRecord(*((s32 *) (((char *) profile) + 0xC)), ((P78 *) wonderBackdropState)->e, recordIndex * 0x78);
                  }
                }
              }

              updateWonderBackdropDisplay(wonderBackdropState);
              break;
            case 0xC:
              D_8011F254 = D_8011F254 | (1 << playerIndex);
              break;
          }
        }
        else
        {
          ((Rec55000 *) results)->m3C[playerIndex] = 0;
        }
      }
    }

    D_800D0144 = 0;
  }
  else
  {
    *((u8 *) (results + 5)) = numberOfActivePlayers;
    D_800D0144 = 1;
  }
  wonderSceneReady = 0xA;
  gWonderViewerConfig = 1;
  D_800D0140 = 1;
}


