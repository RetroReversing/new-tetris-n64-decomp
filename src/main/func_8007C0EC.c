#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
typedef struct {
    s32 unk0;
    u8 pad4[0x18E0];
    u32 unk18E4;
    u32 unk18E8;
    s32 unk18EC;
    s32 unk18F0;
    u32 unk18F4;
    u8 magic[4];
    u32 checksum;
} SaveRecord;

extern s32 bcmp(void *, void *, s32);
extern void bzero(void *, s32);
extern void func_80045E50(void);
extern u32 func_8007BCC4(void *, u32);
extern void func_8007BDD8(void *);
extern void *func_8007E03C(s32);
extern void func_800875EC(u16, void *);
extern void func_80087618(u16);
extern void func_800AC1A8(void *, u32, u32);
extern void func_800AC22C(void *, u32, u32);
extern u64 osGetTime(void);
extern s32 D_80000300;
extern s32 D_8000030C;
extern s8 D_800CF838;
extern s8 D_800D4914;
extern s8 D_800D4CD8;
extern s8 D_800D4DD0;
extern s8 D_8011EEF8;
extern SaveRecord *D_8011FCF0;
extern s32 D_80120A70;

void func_8007C0EC(u8 arg0) {
    SaveRecord *rec;

    if (arg0 == 0) {
        D_8011FCF0 = func_8007E03C(0x1900);
        rec = D_8011FCF0;
        func_800AC1A8(rec, 0x08000000, 0x1900);
    }
    rec = D_8011FCF0;
    if (bcmp(rec->magic, "0.0b", 4) != 0 || arg0 == 1) {
        bzero(rec, 0x1900);
        rec->unk0 = 0;
        rec->magic[0] = '0';
        rec->magic[1] = '.';
        rec->magic[2] = '0';
        rec->magic[3] = 'b';
        rec->unk18E4 = 0x5B68;
        rec->unk18E8 = 0x7000;
        rec->unk18EC = 0;
        rec->unk18F4 = (u64)(osGetTime()) * 64LL / 3LL;
        func_8007BDD8(D_8011FCF0);
        rec->checksum = func_8007BCC4(rec, 0x18FC);
        func_800AC22C(rec, 0x08000000, 0x1900);
        func_800AC22C(rec, 0x08001900, 0x1900);
        func_800AC22C(rec, 0x08003200, 0x1900);
        func_80087618(rec->unk18E8);
        func_800875EC(rec->unk18E4, &D_80120A70);
        D_800D4914 = rec->unk18E4 / 2340;
        D_800D4CD8 = rec->unk18E8 / 2340;
    } else {
        if (func_8007BCC4(rec, 0x18FC) != rec->checksum) {
            func_800AC1A8(rec, 0x08001900, 0x1900);
            if (func_8007BCC4(rec, 0x18FC) != rec->checksum) {
                func_800AC1A8(rec, 0x08003200, 0x1900);
                if (func_8007BCC4(rec, 0x18FC) != rec->checksum) {
                    rec->unk0 = 0;
                    bzero(rec, 0x1900);
                    rec->magic[0] = '0';
                    rec->magic[1] = '.';
                    rec->magic[2] = '0';
                    rec->magic[3] = 'b';
                    rec->unk18E4 = 0x5B68;
                    rec->unk18E8 = 0x7000;
                    rec->unk18EC = 0;
                    rec->unk18F4 = (u64)(osGetTime() + D_80000300 + D_8000030C + rec->checksum) * 64LL / 3LL;
                    func_8007BDD8(D_8011FCF0);
                    rec->checksum = func_8007BCC4(rec, 0x18FC);
                    func_800AC22C(rec, 0x08000000, 0x1900);
                    func_800AC22C(rec, 0x08001900, 0x1900);
                    func_800AC22C(rec, 0x08003200, 0x1900);
                    func_80087618(rec->unk18E8);
                    func_800875EC(rec->unk18E4, &D_80120A70);
                    D_800D4914 = rec->unk18E4 / 2340;
                    D_800D4CD8 = rec->unk18E8 / 2340;
                }
            }
        }
        func_800875EC(rec->unk18E4, &D_80120A70);
        func_80087618(rec->unk18E8);
        D_800D4DD0 = rec->unk18F0;
        func_80045E50();
        D_800D4914 = rec->unk18E4 / 2340;
        D_800D4CD8 = rec->unk18E8 / 2340;
    }
    D_8011EEF8 = D_800CF838;
}

