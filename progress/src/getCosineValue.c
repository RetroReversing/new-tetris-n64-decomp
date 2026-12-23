extern char D_8011F270[];

s16 getCosineValue(u16 arg0) {
    return *(s16 *)(D_8011F270 + (((u16)(arg0 + 0x4000) >> 6) * 2));
}
