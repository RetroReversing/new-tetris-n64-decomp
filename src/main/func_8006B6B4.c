#include "decompdecomp_sync_ca19dc124bd081d784fc.h"
#line 1 "func.c"
void func_8006B53C(void *, s8);
void func_8006B608(void *, s32);

void func_8006B6B4(void *arg0, s32 arg1)
{
    if ((*((u8 *) (((s8 *) arg0) + 3))) != 0)
    {
        do { } while (0);
        if ((arg1 + 1) <= ((s32) (*((u8 *) (((s8 *) arg0) + 5)))))
        {
            *((u8 *) (((s8 *) arg0) + 5)) = (u8) ((*((u8 *) (((s8 *) arg0) + 5))) - arg1);
            return;
        }
        *((u8 *) (((s8 *) arg0) + 5)) = (u8) (((*((u8 *) (((s8 *) arg0) + 5))) - arg1) + 6);
        *((s8 *) (((s8 *) arg0) + 1)) = (s8) ((*((s8 *) (((s8 *) arg0) + 1))) - 1);
        if ((*((s8 *) (((s8 *) arg0) + 1))) == -3)
        {
            *((u8 *) (((s8 *) arg0) + 3)) = 0U;
            return;
        }
        if ((*((s8 *) (((s8 *) arg0) + 1))) >= 0)
        {
            func_8006B53C(arg0, *((s8 *) (((s8 *) arg0) + 1)));
        }
        do { } while (0);
        if ((*((u8 *) (((s8 *) arg0) + 7))) >= ((*((s8 *) (((s8 *) arg0) + 1))) + 2))
        {
            func_8006B608(arg0, (*((s8 *) (((s8 *) arg0) + 1))) + 2);
        }
    }
}

