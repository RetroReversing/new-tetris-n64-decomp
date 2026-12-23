#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
typedef struct {
    s16 unk0;
    s16 unk2;
    u16 unk4;
} Unk6;

void func_8006EE10(s8 *arg0);
extern void *D_8011FC00;

/** Advances a piece preview animation and retires it when it reaches its endpoint.
 * Copies current geometry to previous-frame fields, frees completed previews,
 * clears the active pointer, and decrements the active preview count. */
void func_8006EF40(s8 **previewPointer) {
    register s8 *preview;

    preview = *previewPointer;
    *(s16 *)((s8 *)preview + 0xA) = (s16)(*(s16 *)((s8 *)preview + 0xA) + 0x80);
    *(Unk6 *)((s8 *)preview + 0x1A) = *(Unk6 *)((s8 *)preview + 8);
    if (*(s16 *)((s8 *)preview + 0xA) >= 0x1601) {
        func_8006EE10(*previewPointer);
        *previewPointer = NULL;
        *previewPointer = NULL;
        *(u8 *)((s8 *)D_8011FC00 + 5) = (u8)(*(u8 *)((s8 *)D_8011FC00 + 5) - 1);
    }
}
