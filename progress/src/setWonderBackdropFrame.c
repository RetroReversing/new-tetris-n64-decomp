/**
 * Sets the Wonder backdrop animation frame and enables its frame update flag. The Wonder scene update
 * and restore routines use this to configure the backdrop.
 */
void setWonderBackdropFrame(u16 frame, void *wonderScene) {
    *(s16 *)((s8 *)wonderScene + 0x157C) = frame;
    *(s8 *)((s8 *)wonderScene + 0x1587) = 1;
}
