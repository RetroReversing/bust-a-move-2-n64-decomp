#include "common_local_source_201863464242.h"

s32 func_8005AD08(s32 *);
s32 func_8005AD70(s32, void *, void *);
extern s32 func_8006853C;

typedef struct {
    char pad0[0xC];
    s32 mC;
    char pad10[0x4];
    s16 m14;
    u16 m16;
    s16 m18;
} Rec_func_80068218_arg0;

void func_80068218(void *arg0, s32 arg1, u16 arg2) {
    s8 sp10;
    u16 sp12;
    s16 temp_v1;

    sp12 = arg2;
    sp10 = 7;
    func_8005AD70(0xE, &sp10, NULL);
    func_8005AD08(&func_8006853C);
    temp_v1 = (((Rec_func_80068218_arg0 *) arg0)->m14);
    switch (temp_v1) {
        case 0:
        case 1:
            func_8005AD70(8, NULL, NULL);
            func_8005AD70(3, (void *)((((Rec_func_80068218_arg0 *) arg0)->mC) + (arg1 * 4)), &sp12);
            (((Rec_func_80068218_arg0 *) arg0)->m18) = arg1;
            break;
        case 2:
            func_8005AD70(3, NULL, NULL);
            break;
    }
    (((Rec_func_80068218_arg0 *) arg0)->m14) = 1;
    (((Rec_func_80068218_arg0 *) arg0)->m16) = sp12;
}
