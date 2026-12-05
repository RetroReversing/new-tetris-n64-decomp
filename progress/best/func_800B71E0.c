s32 func_800BFD30(void);
void __osTimerInterrupt(void);
void func_800BFD40(void);
s32 osGetCount(void);
s32 osRecvMesg(s32, u16 **, s32);
void osSendMesg(s32, s32, s32);
extern u16 D_8012F430;
extern u8 D_8012F5A0[8];
extern s32 D_8012F5A8;
extern s32 D_8012F5AC;

void func_800B71E0(void *arg0, f32 unused_parameter) {
    u16 *sp44;
  register s32 __repair_temp_arm;
    register s32 *temp3;
    s32 *temp2;
    s32 *pA0;
    register s32 *pA8;
    u16 v;
    s32 temp;
    
    
  temp3 = (s32 *)&D_8012F5A0;
  pA8 = temp3;
  pA0 = pA8;
  pA8 = D_8012F5A8;
  sp44 = NULL;

    v = ((u16 *)func_800BFD30())[1];
    D_8012F430 = v;
    if (v == 0) {
        D_8012F430 = 1;
    }
    while (1) {
        osRecvMesg(*((s32 *)((s8 *)arg0 + 0xC)), &sp44, 1);
        switch ((*sp44)) {
        case 13:
            func_800BFD40();
            v = (unsigned short)(D_8012F430 - 1);
            D_8012F430 = v;
            if (v == 0) {
                s32 temp_a1;
                temp_a1 = func_800BFD30();
                __repair_temp_arm = temp_a1; if (*(s32 *)((s8 *)temp_a1 + 0x10) != 0) {
osSendMesg(*(s32 *)((s8 *)__repair_temp_arm + 0x10), *(s32 *)((s8 *)__repair_temp_arm + 0x14), 0);
                }
                D_8012F430 = *(u16 *)((s8 *)temp_a1 + 2);
            }
            temp = *pA8;
            (*(s32 *)((char *)D_8012F5A0 + 0xc)) += 1;
            __repair_temp_arm = osGetCount();
            *(u64 *)pA0 += (u32)(__repair_temp_arm - temp);
            *pA8 = __repair_temp_arm;
            break;
        case 14:
            __osTimerInterrupt();
            break;
        }
    }
}
