s32 advancePiecePreviewAnimation(s32 *arg0);
void setPlayerVisualState(void *arg0, u8 arg1);
extern void *D_8011FC00;

void func_8006EFEC(void) {
    register void *temp_s0 = D_8011FC00;
    register s32 *var_s1;
    register s32 var_s2;

    var_s2 = *((u8 *)temp_s0 + 5);
    var_s1 = *(s32 **)temp_s0;
    if (var_s2 != 0) {
        do {
            if (*var_s1 != 0) {
                setPlayerVisualState((void *)((s32)*var_s1 + 0x28), *((u8 *)temp_s0 + 6));
                advancePiecePreviewAnimation(var_s1);
                var_s2--;
            }
            var_s1++;
        } while (var_s2 != 0);
    }
}
