extern s32 controllerInputState[], controllerInputPreviousState[];
extern u16 controllerDeviceState[];
void initializeControllerInputState(void *arg0) {
    controllerInputPreviousState[0] = controllerInputState[0];
    *(u8 *)((char *)arg0 + 0x60) = 0xFA;
    *(u8 *)((char *)arg0 + 0x5D) = 0xFD;
    *(u16 *)((char *)controllerDeviceState + 0x1E4) = 0x201;
    controllerInputState[0] = 8;
}
