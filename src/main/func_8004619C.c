#include "decompdecomp_sync_cc8b1366f70d9c7c4957.h"
#line 1 "func.c"
/**
 * Checks whether a character code is one of the seven symbols accepted for a Hall of Fame initial.
 * Returns 1 for an accepted code and 0 otherwise.
 */
s32 func_8004619C(s8 characterCode) {
    register s32 isAllowedCharacter;

    isAllowedCharacter = characterCode == 6;
    if (isAllowedCharacter != 0) goto end;
    isAllowedCharacter = characterCode == 0xD;
    if (isAllowedCharacter != 0) goto end;
    isAllowedCharacter = characterCode == 0x14;
    if (isAllowedCharacter != 0) goto end;
    isAllowedCharacter = characterCode == 0x1B;
    if (isAllowedCharacter != 0) goto end;
    isAllowedCharacter = characterCode == 0x22;
    if (isAllowedCharacter != 0) goto end;
    isAllowedCharacter = characterCode == 0x29;
    if (isAllowedCharacter != 0) goto end;
    isAllowedCharacter = characterCode == 0x30;
end:
    return isAllowedCharacter & 0xFF;
}

