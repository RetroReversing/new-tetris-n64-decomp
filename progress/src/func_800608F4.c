extern char D_8011F270[];

s16 func_800608F4(u16 arg0) {
    return *(s16 *)(D_8011F270 + ((arg0 >> 6) * 2));
}
